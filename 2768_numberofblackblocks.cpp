#define ll long long

struct hashPair {
    size_t operator()(const pair<int, int>& p) const {
        size_t hash1 = hash<int>{}(p.first);
        size_t hash2 = hash<int>{}(p.second);

        return hash1 ^ (hash2 + 0x9e3779b9 + (hash1 << 6) + (hash1 >> 2)) ;
    } 
};

class Solution {
public:
    vector<long long> countBlackBlocks(int m, int n, vector<vector<int>>& coordinates) {
        vector<ll> ans(5, 0);
        unordered_map<pair<int, int>, int, hashPair> coords;
        ll blacks = 0, mm = m-1, nn=n-1;

        for (vector<int> c: coordinates) {
            ll i=c[0], j=c[1];

            coords.try_emplace({i, j}, 0);
            coords[{i, j}]++;
            coords.try_emplace({i-1, j}, 0);
            coords[{i-1, j}]++;
            coords.try_emplace({i, j-1}, 0);
            coords[{i, j-1}]++;
            coords.try_emplace({i-1, j-1}, 0);
            coords[{i-1, j-1}]++;

        }

        for (auto [coord, total]: coords) {
            if (coord.first>=0 && coord.first<mm && coord.second>=0 && coord.second<nn) {
                ans[total]++;
                blacks++;
            }
        }

        ans[0] = (mm)*(nn)-blacks;

        return ans;
    }
};