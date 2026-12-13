#define ll long long

class Solution {
public:
    long long taskSchedulerII(vector<int>& tasks, int space) {
        unordered_map<ll, ll> lastUsed;
        queue<pair<ll, ll>> rests;
        ll steps=0, cur;

        for (int i=0; i<tasks.size(); i++) {
            cur = tasks[i];
            steps++;

            if (lastUsed.contains(cur) && steps-lastUsed[cur] <= space) {
                steps += space-(steps-1 - lastUsed[cur]);
            }

            lastUsed[cur] = steps;

        }

        return steps;
    }
};

