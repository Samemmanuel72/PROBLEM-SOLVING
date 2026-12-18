class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
       int low = 1;
       int high = *max_element(piles.begin() , piles.end());
       long long ans = 0;
       while(low <= high) {
        int mid = low + (high - low) / 2;
        long long hours = 0;
        for(int pile : piles) {
            hours += (1LL * pile + mid - 1)/mid;
        }
        if(hours <= h) {
            high = mid - 1;
            ans = mid;
        }else if(hours > h) {
            low = mid + 1;
       }
       }
       return ans;
    }
};