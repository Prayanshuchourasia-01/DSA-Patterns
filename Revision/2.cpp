// Leetcode Quesiton : 2965. Find Missing and Repeated Values

class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        vector<int> res;
        int n = grid.size();
        unordered_set<int> s;
        int a,b;
        int expSum = (n*n) * ((n*n) + 1) / 2;
        int actSum = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                actSum += grid[i][j];
                if (s.find(grid[i][j]) != s.end()) {
                    res.push_back(grid[i][j]);
                    a = grid[i][j];
                }
                s.insert(grid[i][j]);
            }
        }
        b = expSum+a-actSum;
        res.push_back(b);
        return res;
    }
};