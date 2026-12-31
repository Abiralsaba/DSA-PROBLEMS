class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix) {
        int m = (int)matrix.size();
        int n = (int)matrix[0].size();
        vector<int> res;
        for (int i = 0; i < m; i++) {
            int mn = matrix[i][0];
            int col = 0;
            for (int j = 1; j < n; j++) if (matrix[i][j] < mn) { mn = matrix[i][j]; col = j; }
            bool ok = true;
            for (int k = 0; k < m; k++) if (matrix[k][col] > mn) { ok = false; break; }
            if (ok) res.push_back(mn);
        }
        return res;
    }
};