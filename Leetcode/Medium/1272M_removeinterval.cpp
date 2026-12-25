class Solution {
public:
    vector<vector<int>> removeInterval(vector<vector<int>>& intervals, vector<int>& toBeRemoved) {
        if (toBeRemoved.size()==0) return intervals;

        vector<vector<int>> ans;

        for (vector<int> i: intervals) {
            // removable interval is larger & completely overlaps
            if (i[0] > toBeRemoved[0] && i[1] < toBeRemoved[1]) continue;

            // no overlap  
            else if ((i[1] < toBeRemoved[0]) || (i[0] > toBeRemoved[1])) ans.push_back(i);

            // removable interval is smaller & completely overlaps
            else if (toBeRemoved[0] > i[0] && toBeRemoved[1] < i[1]) {
                ans.push_back({i[0], toBeRemoved[0]});
                ans.push_back({toBeRemoved[1], i[1]});
            }

            // partial overlap
            else if (toBeRemoved[0] > i[0] && toBeRemoved[0] < i[1]) ans.push_back({i[0], toBeRemoved[0]});
            

            else if (toBeRemoved[1] > i[0] && toBeRemoved[1] < i[1]) ans.push_back({toBeRemoved[1], i[1]});
        }

        return ans;
    }
};