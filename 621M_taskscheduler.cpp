class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int steps = 0, remain = tasks.size();
        vector<int> chars(26,0);
        priority_queue<int> pq;
        queue<int> recent;

        for (char t: tasks) {
            chars[t-'A']++;
        }

        for (int c: chars) {
            if (c != 0) pq.push(c);
        }


        while (remain>0) {
            if (pq.empty()) {
                recent.push(-1);
            } else {
                recent.push(pq.top()-1);
                pq.pop();
                remain--;
            }

            steps++;
            if (recent.size() == n+1) {
                if (recent.front() > 0) pq.push(recent.front());
                recent.pop();
            }

        }

        return steps;
    }
};