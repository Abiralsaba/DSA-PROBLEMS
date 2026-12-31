class Solution {
public:
    bool checkStraightLine(vector<vector<int>>& coordinates) {
        int n = (int)coordinates.size();
        long long x0 = coordinates[0][0], y0 = coordinates[0][1];
        long long x1 = coordinates[1][0], y1 = coordinates[1][1];
        long long dx = x1 - x0, dy = y1 - y0;
        for (int i = 2; i < n; i++) {
            long long xi = coordinates[i][0], yi = coordinates[i][1];
            if ((xi - x0) * dy != (yi - y0) * dx) return false;
        }
        return true;
    }
};