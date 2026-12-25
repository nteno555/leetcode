class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        vector<int> vals(20001, 0);

        for (int n: nums) {
            vals[n+10000]++;
        }

        for (int i=20000; i>=0; i--) {
            k -= vals[i];

            if (k<=0) return i-10000;
        }

        return 0;
    }
};