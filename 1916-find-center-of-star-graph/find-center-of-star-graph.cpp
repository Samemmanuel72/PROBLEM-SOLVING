class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> mpp;
        for (const auto& edge : edges) {
            mpp[edge[0]]++;
            mpp[edge[1]]++;
        }
        int max_num = 0;
        int ele = -1;
        for (const auto& [node, deg] : mpp) {
            if (deg > max_num) {
                max_num = deg;
                ele = node;
            }
        }
        return ele;
    }
};