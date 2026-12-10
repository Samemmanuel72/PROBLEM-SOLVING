class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
         vector<long long>prefix(nums.size());
         prefix[0] = nums[0];
         for(int i = 1;i < (int)nums.size();i++) {
            prefix[i] = nums[i] + prefix[i - 1];
         }
         vector<long long>suffix(nums.size());
         suffix[0] = accumulate(nums.begin() + 1 , nums.end(), 0LL);
         for(int i = 1;i < nums.size();i++) {
            suffix[i] = suffix[i - 1] - nums[i];
         }
         long long ans = INT_MAX;
         int idx;
         for(int i = 0;i < nums.size();i++) {
            if(i == n - 1) {
                long long lr = prefix[i];
                
                long long ggs = lr / (i + 1);
                if(ggs < ans) {
                    ans = ggs;
                    idx = i;
                }
                continue;
            }
            long long lt = prefix[i];
            long long rt = suffix[i];
            long long sol = abs(lt / (i + 1) - rt / (n - i - 1));
            if(sol < ans) {
                ans = sol;
                idx = i;
            }
         }
         return idx;
    }
};