class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> ans;
        vector<int> path;
        dfs(candidates, 0, target, path, ans);

        return ans;
    }

private:
    void dfs(const vector<int>& candidates, int start, int remaining, vector<int>& path, vector<vector<int>>& ans) {
        if (remaining==0) {
            ans.push_back(path);
            return;
        }

        for (int j=start; j<candidates.size(); j++) {
            if (candidates[j] > remaining) {
                break;
            }
            path.push_back(candidates[j]);
            dfs(candidates, j, remaining-candidates[j], path, ans);
            path.pop_back();
        }
    }
};
// class Solution {
// public:
//     vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
//         sort(candidates.begin(), candidates.end());
//         queue<pair<int, vector<int>>> q;
//         vector<vector<int>> ans;
//
//         for (int c: candidates) {
//             q.push({c, {c}});
//         }
//
//         while (!q.empty()) {
//             int curSum = q.front().first;
//
//             if (curSum == target) {
//                 ans.push_back(q.front().second);
//             } else if (curSum < target) {
//                 for (int c: candidates) {
//                     vector<int> cur = q.front().second;
//                     if (c >= cur[cur.size()-1] && curSum+c <= target) {
//                         cur.push_back(c);
//                         q.push({curSum+c, cur});
//                     }
//                 }
//             }
//             q.pop();
//         }
//
//         return ans;
//     }
// };