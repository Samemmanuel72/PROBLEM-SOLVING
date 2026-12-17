use std::collections::HashMap;

struct FindSumPairs {
    nums1: Vec<i32>,
    nums2: Vec<i32>,
    freq: HashMap<i32, i32>,
}

impl FindSumPairs {
    fn new(nums1: Vec<i32>, nums2: Vec<i32>) -> Self {
        let mut freq = HashMap::with_capacity(nums2.len());
        for &x in &nums2 {
            *freq.entry(x).or_insert(0) += 1;
        }
        Self { nums1, nums2, freq }
    }

    fn add(&mut self, index: i32, val: i32) {
        let i = index as usize;
        let old = self.nums2[i];
        if let Some(cnt) = self.freq.get_mut(&old) {
            *cnt -= 1;
            if *cnt == 0 {
                self.freq.remove(&old);
            }
        }
        let updated = old + val;
        self.nums2[i] = updated;
        *self.freq.entry(updated).or_insert(0) += 1;
    }

    fn count(&self, tot: i32) -> i32 {
        let mut ans: i32 = 0;
        for &x in &self.nums1 {
            if let Some(&cnt) = self.freq.get(&(tot - x)) {
                ans += cnt;
            }
        }
        ans
    }
}