#include <algorithm>
#include <vector>

class Solution {
public:
    std::vector<std::vector<int>> matrixBlockSum(
        std::vector<std::vector<int>>& mat, int k) {
        int m = static_cast<int>(mat.size());
        int n = static_cast<int>(mat[0].size());

        std::vector<std::vector<int>> prefix(m + 1, std::vector<int>(n + 1, 0));
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                prefix[i + 1][j + 1] = prefix[i][j + 1] + prefix[i + 1][j]
                                     - prefix[i][j] + mat[i][j];
            }
        }

        std::vector<std::vector<int>> answer(m, std::vector<int>(n));
        for (int i = 0; i < m; ++i) {
            int top = std::max(0, i - k);
            int bottom = std::min(m - 1, i + k);
            for (int j = 0; j < n; ++j) {
                int left = std::max(0, j - k);
                int right = std::min(n - 1, j + k);

                answer[i][j] = prefix[bottom + 1][right + 1]
                             - prefix[top][right + 1]
                             - prefix[bottom + 1][left]
                             + prefix[top][left];
            }
        }
        return answer;
    }
};
