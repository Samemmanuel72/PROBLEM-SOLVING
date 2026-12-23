class Solution {
public:
    vector<int> asteroidCollision(vector<int>& nums) {
    stack<int> st;
    for (int i = 0; i < (int)nums.size(); i++) {
        bool destroyed = false;
        while (!st.empty() && nums[st.top()] > 0 && nums[i] < 0) {
            if (nums[st.top()] < -nums[i]) {
                st.pop();
            } else if (nums[st.top()] == -nums[i]) {
                st.pop();
                destroyed = true;
                break;
            } else {
                destroyed = true;
                break;
            }
        }
        if (!destroyed) {
            st.push(i);
        }
    }

    vector<int> ans;
    ans.reserve(st.size());
    while (!st.empty()) {
        ans.push_back(nums[st.top()]);
        st.pop();
    }
    reverse(ans.begin(), ans.end());
    return ans;
}
};