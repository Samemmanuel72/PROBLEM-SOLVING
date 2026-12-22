class Solution {
public:
    int minDeletion(string s, int k) {
        vector<pair<char,int>>ans(26);
        for(char ch : s) {
            int idx = ch - 'a';
            ans[idx].first = ch;
            ans[idx].second++;
        }
        vector<pair<int, int>>ava;
        for(auto it : ans) {
            if(it.second > 0) {
                ava.push_back({it.first, it.second});
            }
        }
        sort(ava.begin() , ava.end(), [](const pair<int, int>&a , const pair<int,int>&b) {
            if(a.second != b.second) {
                return a.second  < b.second;
            }
            return a.first < b.first;
        });
        int n = ava.size();
        if(n <= k) {
            return 0;
        }
        int req = 0;
        int i = 0;
        int tt = n;
        while(tt != k && i < n) {
            req += ava[i].second;
            i++;
            tt--;
        }
       return req;
    }
};