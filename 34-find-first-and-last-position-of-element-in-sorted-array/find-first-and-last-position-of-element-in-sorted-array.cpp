class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        if(nums.size() == 0)return {-1 ,- 1};
        int st = -1;
        int end = -1;
        auto it1 = lower_bound(nums.begin() ,nums.end() , target);
        if(it1 == nums.end() || *it1 != target) {
            return {-1, -1};
        }
        auto it2 = upper_bound(nums.begin() , nums.end() , target);
        st = it1 - nums.begin();
        auto a_c = it2;
        end = (a_c - nums.begin()) -1;
        return {st , end};
    }
};