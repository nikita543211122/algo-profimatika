"""Small deterministic tests: Python and C++ vs independent brute force."""
from collections import Counter
import importlib.util
from itertools import product
from pathlib import Path
import random
import subprocess
import tempfile

ROOT = Path(__file__).resolve().parent
DIRS = sorted(p for p in ROOT.iterdir() if p.is_dir() and p.name[:2].isdigit())
RNG = random.Random(42)


def load(path):
    spec = importlib.util.spec_from_file_location(path.parent.name, path)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


def check(index, cases, brute, py_call, cpp_call, serialize, parse):
    folder = DIRS[index]
    mod = load(folder / "solution.py")
    expected = [brute(case) for case in cases]
    got = [py_call(mod, case) for case in cases]
    assert got == expected, (folder.name, "Python")
    with tempfile.TemporaryDirectory() as tmp:
        tmp = Path(tmp)
        main = tmp / "main.cpp"
        main.write_text(
            '#include <bits/stdc++.h>\nusing namespace std;\n'
            '#define main submission_main\n'
            f'#include "{folder / "solution.cpp"}"\n'
            '#undef main\n'
            'int main(){ios::sync_with_stdio(false);cin.tie(nullptr);'
            'int tests;cin>>tests;while(tests--){' + cpp_call + '}}'
        )
        binary = tmp / "test"
        subprocess.run(["g++", "-std=c++17", "-O2", str(main), "-o", str(binary)], check=True)
        data = str(len(cases)) + "\n" + "\n".join(map(serialize, cases)) + "\n"
        output = subprocess.check_output([str(binary)], input=data, text=True)
        results = [parse(line) for line in output.splitlines()]
        assert results == expected, (folder.name, "C++")
    print(f"{folder.name}: {len(cases)} cases x 2 languages OK")


def row(a):
    return " ".join(map(str, a))


def subarrays(a):
    return (a[i:j] for i in range(len(a)) for j in range(i + 1, len(a) + 1))


def random_array(lo, hi):
    return [RNG.randint(lo, hi) for _ in range(RNG.randint(1, 9))]


def brute_min_window(case):
    s, t = case
    need = Counter(t)
    good = [w for w in subarrays(s) if not need - Counter(w)]
    return min(good, key=len, default="")


def brute_playlist(case):
    a, p = case
    # Compare minimal count, not the starting index: ties are permitted.
    best = p + 1
    for start in range(len(a)):
        total = count = 0
        while total < p:
            total += a[(start + count) % len(a)]
            count += 1
        best = min(best, count)
    return best


def playlist_count(mod, case):
    a, p = case
    start, count = mod.solve(a, p)
    assert 1 <= start <= len(a)
    assert sum(a[(start - 1 + j) % len(a)] for j in range(count)) >= p
    return count


def main():
    cases = [("".join(s), "a") for n in range(1, 8)
             for s in product("ab", repeat=n) if "a" in s]
    check(0, cases, lambda x: [min(abs(i-j) for j,ch in enumerate(x[0]) if ch == x[1]) for i in range(len(x[0]))],
          lambda m,x:m.Solution().shortestToChar(*x),
          'string s;char c;cin>>s>>c;for(int x:Solution().shortestToChar(s,c))cout<<x<<" ";cout<<"\\n";',
          lambda x:f"{x[0]} {x[1]}", lambda l:list(map(int,l.split())))

    cases = [("".join(s), k) for n in range(1, 7) for s in product(".x",repeat=n) for k in range(n+1)]
    check(1,cases,lambda x:max((len(w) for w in subarrays(x[0]) if w.count("x")<=x[1]),default=0),
          lambda m,x:m.solve(*x),
          'string s;int k;cin>>s>>k;cout<<solve(s,k)<<"\\n";',
          lambda x:f"{x[0]} {x[1]}", int)

    cases = [(random_array(1,8),RNG.randint(0,18),RNG.randint(0,18)) for _ in range(400)]
    def brute_c(x):
        a,b,c=x
        ans=[0]*len(a)
        for w in subarrays(a):
            if sum(v for v in w if v%2==0)<=b and sum(v for v in w if v%2)<=c:
                ans[len(w)-1]+=1
        return ans
    check(2,cases,brute_c,lambda m,x:m.solve(*x),
          'int n;long long b,c;cin>>n>>b>>c;vector<int>a(n);for(int&x:a)cin>>x;for(int x:solve(a,b,c))cout<<x<<" ";cout<<"\\n";',
          lambda x:f"{len(x[0])} {x[1]} {x[2]}\n{row(x[0])}",lambda l:list(map(int,l.split())))

    cases=[]
    for _ in range(500):
        a=random_array(-5,5)
        l=RNG.randint(0,10)
        cases.append((a,l,RNG.randint(l,10)))
    check(3,cases,lambda x:sum(x[1]<=max(w)-min(w)<=x[2] for w in subarrays(x[0])),
          lambda m,x:m.count_at_most(x[0],x[2])-m.count_at_most(x[0],x[1]-1),
          'int n;long long l,r;cin>>n>>l>>r;vector<int>a(n);for(int&x:a)cin>>x;cout<<countAtMost(a,r)-countAtMost(a,l-1)<<"\\n";',
          lambda x:f"{len(x[0])} {x[1]} {x[2]}\n{row(x[0])}",int)

    cases=[(random_array(1,9),RNG.randint(1,150)) for _ in range(500)]
    check(4,cases,brute_playlist,playlist_count,
          'int n;long long p;cin>>n>>p;vector<long long>a(n);for(auto&x:a)cin>>x;auto [s,c]=solve(a,p);assert(1<=s&&s<=n);long long sum=0;for(long long j=0;j<c;j++)sum+=a[(s-1+j)%n];assert(sum>=p);cout<<c<<"\\n";',
          lambda x:f"{len(x[0])} {x[1]}\n{row(x[0])}",int)

    cases=[]
    for _ in range(400):
        w=random_array(1,8)
        cases.append((w,[RNG.randint(1,12) for _ in w],RNG.randint(0,20)))
    def brute_k(x):
        w,c,s=x
        return max([0]+[sum(c[i:j]) for i in range(len(w)) for j in range(i+1,len(w)+1) if sum(w[i:j])<=s])
    check(5,cases,brute_k,lambda m,x:m.solve(*x),
          'int n;long long s;cin>>n>>s;vector<long long>w(n),c(n);for(auto&x:w)cin>>x;for(auto&x:c)cin>>x;cout<<solve(w,c,s)<<"\\n";',
          lambda x:f"{len(x[0])} {x[2]}\n{row(x[0])}\n{row(x[1])}",int)

    cases=[("".join(RNG.choices("ABC",k=RNG.randint(1,9))),"".join(RNG.choices("ABC",k=RNG.randint(1,4)))) for _ in range(500)]
    check(6,cases,brute_min_window,lambda m,x:m.Solution().minWindow(*x),
          'string s,t;cin>>s>>t;cout<<Solution().minWindow(s,t)<<"\\n";',
          lambda x:f"{x[0]} {x[1]}",str)

    cases=[list(a) for n in range(1,8) for a in product(range(3),repeat=n)]
    def brute_remove(a):
        return min(j-i for i in range(len(a)+1) for j in range(i,len(a)+1) if a[:i]+a[j:]==sorted(a[:i]+a[j:]))
    check(7,cases,brute_remove,lambda m,x:m.Solution().findLengthOfShortestSubarray(x),
          'int n;cin>>n;vector<int>a(n);for(int&x:a)cin>>x;cout<<Solution().findLengthOfShortestSubarray(a)<<"\\n";',
          lambda a:f"{len(a)}\n{row(a)}",int)


if __name__=="__main__":
    main()
