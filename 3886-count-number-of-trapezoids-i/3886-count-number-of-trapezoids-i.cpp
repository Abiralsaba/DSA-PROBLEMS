#include <vector>
#include <map>

using namespace std;

class Solution {
public:
    int countTrapezoids(vector<vector<int>>& points) {
        map<int, int> freq;
        for (int i = 0; i < (int)points.size(); i++) {
            freq[points[i][1]]++;
        }
        
        long long ans = 0;
        long long prev = 0;
        long long mod = 1000000007;
        
        for (auto it = freq.begin(); it != freq.end(); ++it) {
            long long k = it->second;
            if (k >= 2) {
                long long pairs = k * (k - 1) / 2;
                ans = (ans + pairs * prev) % mod;
                prev = (prev + pairs) % mod;
            }
        }
        
        return ans;
    }
};