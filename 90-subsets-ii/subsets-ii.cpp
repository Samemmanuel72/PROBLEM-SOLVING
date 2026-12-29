class Solution {
public:
    void generate(vector<int>&nums, int idx, vector<int>&ds , int n ,vector<vector<int>>&ans) {
        if(idx == n) {
            ans.push_back(ds);
            return;
        }
        ds.push_back(nums[idx]);
        generate(nums, idx + 1 , ds , n, ans);
        ds.pop_back();
        generate(nums, idx + 1 , ds, n ,ans);

    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>>ans;
        

        vector<int>ds;
        int n = nums.size();
        generate(nums , 0 , ds, n , ans);
        set<vector<int>>st;
        for(vector<int>a : ans) {
            sort(a.begin() , a.end());
            st.insert(a);
        }
        vector<vector<int>>fin;
        for(vector<int>a : st) {
            fin.push_back(a);
        }
        return fin;
    }
};