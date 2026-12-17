class FindSumPairs {
public:
   unordered_map<int, int>mpp;
   vector<int>nums1 ,nums2;
    FindSumPairs(vector<int>& nums1, vector<int>& nums2) {
        this->nums1 = nums1;
        this->nums2 = nums2;
        for(int x : nums2) {
            mpp[x]++;
        }
    }
    
    void add(int index, int val) {
        mpp[nums2[index]]--;
        nums2[index] += val;
        mpp[nums2[index]]++;
    }
    
    int count(int tot) {
        
        int cnt = 0;
        
            for(int i = 0;i < nums1.size();i++) {
                int comp = tot - nums1[i];
                if(mpp.count(comp)) {
                    cnt += mpp[comp];
                }
            }
     
        
        return cnt;
    }
};

/**
 * Your FindSumPairs object will be instantiated and called as such:
 * FindSumPairs* obj = new FindSumPairs(nums1, nums2);
 * obj->add(index,val);
 * int param_2 = obj->count(tot);
 */