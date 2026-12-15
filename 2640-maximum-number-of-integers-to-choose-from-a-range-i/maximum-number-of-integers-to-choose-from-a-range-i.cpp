class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        unordered_map<int,int>mpp;
        for(auto x : banned) {
            mpp[x]++;

        }
        int st = 0;
        int add = 1;
        int ans = 0;
        while(add <= n && st + add <= maxSum) {
            if(mpp.find(add) == mpp.end()) {
                ans++;
                st = st + add;
                
            }
            add++;
        }
        return ans;
    }
};