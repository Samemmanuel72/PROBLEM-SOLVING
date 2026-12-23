class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        stack<int>st;
        int n = nums.size();
        vector<int>ans(n, -1);
        st.push(0);
        for(int i = 1;i < nums.size();i++) {
            if(nums[i] > nums[st.top()]) {
                while(!st.empty() && i < n && nums[i] > nums[st.top()]) {
                     ans[st.top()] = nums[i];
                     st.pop();
                }
            }
            st.push(i);
        }
        for(int i = 0;i < nums.size();i++) {
            if(nums[i] > nums[st.top()]) {
                while(!st.empty() && i < n && nums[i] > nums[st.top()]) {
                     ans[st.top()] = nums[i];
                     st.pop();
                }
            }
            st.push(i);
        }
        return ans;
    }
};