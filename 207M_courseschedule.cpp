class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> numReqs(numCourses, 0);
        vector<vector<int>> adjList(numCourses);

        for (vector<int>& p: prerequisites) {
            adjList[p[1]].push_back(p[0]);
            numReqs[p[0]]++;
        }
        
        queue<int> q;
        for (int i=0; i<numCourses; i++) {
            if (numReqs[i] == 0) q.push(i);
        }

        while (!q.empty()) {
            int cur = q.front();
            q.pop();

            for (int c: adjList[cur]) {
                numReqs[c]--;
                if (numReqs[c] < 1) q.push(c);
            }
        }

        for (int n: numReqs) {
            if (n>0) return false;
        }

        return true;
    }
};