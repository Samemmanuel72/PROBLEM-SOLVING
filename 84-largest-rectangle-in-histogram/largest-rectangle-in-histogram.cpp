class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int>st;
        heights.push_back(-1);
        int max_area = 0;
        int n = heights.size();
        for(int i = 0;i < n;i++) {
            while(!st.empty() && heights[i] <= heights[st.top()]) {
                int ht = heights[st.top()];
                st.pop();
                int base = st.empty() ? i : i - st.top() - 1;
                max_area = max(max_area , base * ht);
            }
            st.push(i);
        }
        return max_area;
    }
};