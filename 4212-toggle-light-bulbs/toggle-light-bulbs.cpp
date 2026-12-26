class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>arr(100, 0);
        vector<int>ans;
        for(int i = 0;i < bulbs.size();i++) {
            if(arr[bulbs[i] - 1] == 0) {
                arr[bulbs[i] - 1] = 1;
            }else if(arr[bulbs[i] - 1] == 1) {
                arr[bulbs[i] - 1] = 0;
            } 
        }
        for(int i = 0;i < arr.size();i++) {
            if(arr[i] == 1) {
                ans.push_back(i + 1);
            }
        }
        return ans;
    }
};