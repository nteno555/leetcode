class Solution {
public:
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        unordered_map<string, unordered_map<string, double>> m;

        for (int i=0; i<equations.size(); i++) {
            m[equations[i][0]][equations[i][1]] = values[i];
            m[equations[i][1]][equations[i][0]] = 1.0 / values[i];
        }

        vector<double> results;
        for (vector<string> q: queries) {
            string dividend = q[0], divisor = q[1];

            if (!m.contains(dividend) || !m.contains(divisor)) {
                results.push_back(-1.0);
            } else if (dividend == divisor) {
                results.push_back(1.0);
            } else {
                unordered_set<string> visited;
                results.push_back(dfs(m, dividend, divisor, 1, visited));
            }
        }

        return results;
    }

    double dfs(unordered_map<string, unordered_map<string, double>>& m, string cur_node, string target_node, double product, unordered_set<string>& visited) {
        visited.insert(cur_node);
        double res = -1.0;

        unordered_map<string, double> neighbors = m[cur_node];
        if (neighbors.contains(target_node)) res = product * neighbors[target_node];
        else {
            for (const auto& [key, val]: neighbors) {
                if (visited.contains(key)) continue;
                res = dfs(m, key, target_node, product*val, visited);
                if (res != -1.0) break;
            }
        }

        visited.erase(cur_node);
        return res;
    }
};