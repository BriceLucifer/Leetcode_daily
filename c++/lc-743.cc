#include <climits>
#include <functional>
#include <queue>
#include <utility>
#include <vector>

using namespace std;

class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        // create your own graph
        vector<vector<pair<int, int>>> graph(n+1, vector<pair<int, int>>{});
        for(auto &t: times){
            auto start = t[0], target = t[1], distance = t[2];
            graph[start].push_back({target, distance});
        }

        // (distance, index) starting with (0, k)
        priority_queue<pair<int, int>, vector<pair<int, int>>, less<pair<int, int>>> pq{};
        pq.push({0, k});

        vector<int> distances(n + 1, INT_MAX);
        distances[k] = 0;

        vector<bool> visited(n + 1, false);

        while(!pq.empty()){
            auto [d, u] = pq.top(); pq.pop();

            if (visited[u] == true) continue;
            // this place can be replace with a visited vec
            // if (d < distances[u]) continue;

            for(auto &[v, w]: graph[u]){
                auto new_d = d + w;

                if (new_d < distances[v]){
                    distances[v] = new_d;
                    pq.push({new_d, v});
                }
            }
            visited[u] = true;
        }


        // for all nodes has a distance
        int ans = 0;
        for(auto i = 1; i <= n; i++){
            if (distances[i] == INT_MAX || visited[i] == false) return -1;
            ans = max(ans, distances[i]);
        }

        return ans;
    }
};
