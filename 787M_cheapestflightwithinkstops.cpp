class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<int> distances(n, 1e8);
        distances[src] = 0;
        int a, b, cost;
        vector<int> temp = distances;

        for (int i=0; i<k+1; i++) {
            for (vector<int> f: flights) {
                a = f[0];
                b = f[1];
                cost = f[2];
                if (distances[a]!=1e8 && distances[a]+cost < temp[b]) {
                    temp[b] = distances[a]+cost;
                }
            }
            distances = temp;
        }

        if (distances[dst] == 1e8) return -1;
        return distances[dst];
    }   

};