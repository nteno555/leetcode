class Solution {
public:
    string reorganizeString(string s) {
        vector<int> frequencies(26, 0);
        string alpha = "abcdefghijklmnopqrstuvwxyz";
        string ans = "";

        for (char c: s) {
            frequencies[c-'a']++;
        }

        priority_queue<pair<int, char>> pq;

        for (int i=0; i<26; i++) {
            if (frequencies[i] != 0) pq.push({frequencies[i], alpha[i]});
        }
        
        if (pq.top().first > (s.size()+1)/2) return "";

        while (!pq.empty()) {
            int f1 = pq.top().first;
            char c1 = pq.top().second;
            pq.pop();
            ans += c1;

            if (pq.empty()) return ans;
            
            int f2 = pq.top().first;
            int c2 = pq.top().second;
            pq.pop();
            ans += c2;

            if (f1 != 1) pq.push({f1-1, c1});
            if (f2 != 1) pq.push({f2-1, c2});
        }

        return ans;
    }
};