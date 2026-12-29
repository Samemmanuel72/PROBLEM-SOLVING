class Solution {
public:
   void generate(vector<int>& nums , vector<int>&ds, int idx,int n ,vector<vector<int>>&ans) {
       if(idx == n) {
           ans.push_back(ds);
           return;
       }
       ds.push_back(nums[idx]);
       generate(nums, ds , idx + 1 , n , ans);
       ds.pop_back();
       generate(nums, ds, idx + 1 , n , ans);

   }
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>>ans;
        vector<int>ds;
        generate(nums,ds, 0,n, ans);
        return ans;
    }
};