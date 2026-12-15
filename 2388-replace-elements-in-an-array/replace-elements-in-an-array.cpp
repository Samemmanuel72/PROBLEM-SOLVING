class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int>mpp;
        mpp.reserve(nums.size());
        for(int i = 0;i < (int)nums.size();i++) {
            mpp[nums[i]] = i;
        }
        for(auto &a : operations) {
            int oldval = a[0];
            int newval = a[1];
            int idx = mpp[oldval];
            nums[idx] = newval;
            mpp.erase(oldval);
            mpp[newval] = idx;
        }
        return nums;
    }
};