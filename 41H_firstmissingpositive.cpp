class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();
        bool has1 = false;

        for (int i=0; i<n; i++) {
            if (nums[i] == 1) has1 = true;
            if (nums[i] < 1 || nums[i] > n) nums[i] = 1;
        }
        if (!has1) return 1;

        for (int i=0; i<n; i++) {
            int val = abs(nums[i]);
            if (val == n) nums[0] = -abs(nums[0]);
            else nums[val] = -abs(nums[val]);
        }

        for (int i=1; i<n; i++) {
            if (nums[i]>0) return i;
        }

        if (nums[0] > 0) return n;

        return n+1;
    }
};