
class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }

        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {

                if (group[i] == group[prev]) {
                    itemGraph[prev].push_back(i);
                    itemIndegree[i]++;
                }
                else {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        auto topoSort = [](vector<vector<int>>& graph,
                           vector<int>& indegree) {

            queue<int> q;
            vector<int> result;

            for (int i = 0; i < graph.size(); i++) {
                if (indegree[i] == 0)
                    q.push(i);
            }

            while (!q.empty()) {
                int u = q.front();
                q.pop();

                result.push_back(u);

                for (int v : graph[u]) {
                    indegree[v]--;

                    if (indegree[v] == 0)
                        q.push(v);
                }
            }

            if (result.size() != graph.size())
                return vector<int>();

            return result;
        };

        vector<int> sortedGroups =
            topoSort(groupGraph, groupIndegree);

        vector<int> sortedItems =
            topoSort(itemGraph, itemIndegree);

        if (sortedGroups.empty() && m > 0)
            return {};

        if (sortedItems.size() != n)
            return {};

        vector<vector<int>> groupItems(m);

        for (int item : sortedItems) {
            groupItems[group[item]].push_back(item);
        }

        vector<int> ans;

        for (int g : sortedGroups) {
            for (int item : groupItems[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};
