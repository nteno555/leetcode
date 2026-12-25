class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int left=0, right = nums.size()-1, middle, first=-1, last=-1;

        while (left<=right) {
            middle = (left+right) / 2;
            if (nums[middle] == target) first = middle;

            if (nums[middle] < target) left = middle+1;
            else right = middle-1;
        }
        if (first==-1) return {-1, -1};

        left = 0;
        right = nums.size()-1;

        while (left<=right) {
            middle = (left+right) / 2;
            if (nums[middle] == target) last = middle;

            if (nums[middle] > target) right = middle-1;
            else left = middle+1;
        }

        return {first, last};
    }
};