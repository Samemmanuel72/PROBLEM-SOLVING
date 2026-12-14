class Solution {
public:
    int search(vector<int>& nums, int target) {
        int st = 0;
        int end = nums.size() - 1;
        
        while (st + 1 < end) {
            int mid = st + (end - st) / 2;
            if (nums[mid] >= target) {
                end = mid;
            } else {
                st = mid;
            }
        }
        
        // Check the remaining two boundary elements
        if (nums[st] == target) return st;
        if (nums[end] == target) return end;
        
        return -1;
    }
};