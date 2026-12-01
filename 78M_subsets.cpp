class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        ans.push_back({});

        for (int n: nums) {
            int curSize = ans.size();
            for (int i=0; i<curSize; i++) {
                ans.push_back(ans[i]);
                ans[curSize+i].push_back(n);
            }
        }

        return ans;
    }

};