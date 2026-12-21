class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> vals;
        for (int n: nums) {
            vals.insert(n);
        }

        int ans = 0, i;
        for (int n: vals) {
            if (!vals.contains(n-1)) {
                i = 1;
                while (vals.contains(n+i)) i++;

                ans = max(ans, i);
            }

            if (ans >= (nums.size()+1)/2) return ans;
        }

        return ans;
    }
};