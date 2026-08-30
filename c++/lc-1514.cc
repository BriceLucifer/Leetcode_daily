#include <queue>
#include <utility>
#include <vector>

using namespace std;

class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start_node, int end_node) {
        const int size = edges.size();

        if (size == 1 && end_node < size) return 0;

        vector<vector<pair<int, double>>> graph(n);
        for(int i = 0; i < size; i++){
            auto a = edges[i][0], b = edges[i][1];
            auto p = succProb[i];
            graph[a].push_back({b, p});
            graph[b].push_back({a, p});
        }

        vector<double> pro(n, 0.0);
        pro[start_node] = 1.0;
        priority_queue<pair<double, int>> pq{};
        pq.push({1.0, start_node});

        while (!pq.empty()) {
            auto [p, a] = pq.top(); pq.pop();

            if (p < pro[a]) continue;
            if (a == end_node) return p;

            for(auto &[b, tp] : graph[a]){
                auto new_p = tp * p;

                if (new_p > pro[b]) {
                    pro[b] = new_p;
                    pq.push({new_p, b});
                }
            }
        }

        return pro[end_node];
    }
};
