class Solution:
    def matrixBlockSum(self, mat: list[list[int]], k: int) -> list[list[int]]:
        m, n = len(mat), len(mat[0])
        prefix = [[0] * (n + 1) for _ in range(m + 1)]

        for i in range(m):
            for j in range(n):
                prefix[i + 1][j + 1] = (
                    prefix[i][j + 1] + prefix[i + 1][j] - prefix[i][j] + mat[i][j]
                )

        answer = [[0] * n for _ in range(m)]
        for i in range(m):
            top = max(0, i - k)
            bottom = min(m - 1, i + k)
            for j in range(n):
                left = max(0, j - k)
                right = min(n - 1, j + k)
                answer[i][j] = (
                    prefix[bottom + 1][right + 1]
                    - prefix[top][right + 1]
                    - prefix[bottom + 1][left]
                    + prefix[top][left]
                )

        return answer
