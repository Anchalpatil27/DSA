class Solution {
public:
#define P pair<int,int>

    void dijkstra(int n, unordered_map<int, vector<P>>& adj,
                  vector<int>& result, int S) {

        priority_queue<P, vector<P>, greater<P>> pq;

        fill(result.begin(), result.end(), INT_MAX);

        result[S] = 0;
        pq.push({0, S});

        while (!pq.empty()) {

            int d = pq.top().first;
            int node = pq.top().second;
            pq.pop();

            if (d > result[node]) continue;

            for (auto &p : adj[node]) {

                int adjNode = p.first;
                int dist = p.second;

                if (d + dist < result[adjNode]) {

                    result[adjNode] = d + dist;
                    pq.push({result[adjNode], adjNode});
                }
            }
        }
    }

    int getCityWithFewestReachable(
        int n,
        const vector<vector<int>>& shortestPathMatrix,
        int distanceThreshold) {

        int cityWithFewestReachable = -1;
        int fewestReachableCount = INT_MAX;

        for (int i = 0; i < n; i++) {

            int reachableCount = 0;

            for (int j = 0; j < n; j++) {

                if (i != j &&
                    shortestPathMatrix[i][j] <= distanceThreshold) {
                    reachableCount++;
                }
            }

            if (reachableCount <= fewestReachableCount) {
                fewestReachableCount = reachableCount;
                cityWithFewestReachable = i;
            }
        }

        return cityWithFewestReachable;
    }

    int findTheCity(int n, vector<vector<int>>& edges,
                    int distanceThreshold) {

        unordered_map<int, vector<P>> adj;

        vector<vector<int>> shortestPathMatrix(
            n, vector<int>(n, INT_MAX));

        for (int i = 0; i < n; i++)
            shortestPathMatrix[i][i] = 0;

        for (auto &edge : edges) {

            int start = edge[0];
            int end = edge[1];
            int weight = edge[2];

            adj[start].push_back({end, weight});
            adj[end].push_back({start, weight});
        }

        for (int i = 0; i < n; i++) {
            dijkstra(n, adj, shortestPathMatrix[i], i);
        }

        return getCityWithFewestReachable(
            n, shortestPathMatrix, distanceThreshold);
    }
};