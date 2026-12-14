class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = static_cast<int>(nums.size());

        long long m1 = nums[0];
        long long m2 = nums[1];
        long long M1 = nums[n - 1];
        long long M2 = nums[n - 2];


        long long bestPairMag = max({
            abs(m1 * m2),
            abs(M1 * M2),
            abs(m1 * M1)
        });

        return bestPairMag * 100000LL;
    }
};