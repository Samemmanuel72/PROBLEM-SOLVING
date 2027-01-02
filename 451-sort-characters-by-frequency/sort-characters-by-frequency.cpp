class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> mpp;
        for (char ch : s) {
            mpp[ch]++;
        }

        vector<char> vec(s.begin(), s.end());
        sort(vec.begin(), vec.end(), [&](char a, char b) {
            if (mpp[a] != mpp[b]) {
                return mpp[a] > mpp[b]; // higher frequency first
            }
            return a < b; // keep identical characters grouped
        });

        return string(vec.begin(), vec.end());
    }
};