class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {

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
                if (group[prev] == group[i]) {
                    itemGraph[prev].push_back(i);
                    itemIndegree[i]++;
                }
                else {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        queue<int> q;

        for (int i = 0; i < n; i++) {
            if (itemIndegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> itemOrder;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            itemOrder.push_back(u);

            for (int v : itemGraph[u]) {
                itemIndegree[v]--;

                if (itemIndegree[v] == 0) {
                    q.push(v);
                }
            }
        }

        if (itemOrder.size() != n) {
            return {};
        }

        queue<int> gq;

        for (int i = 0; i < m; i++) {
            if (groupIndegree[i] == 0) {
                gq.push(i);
            }
        }

        vector<int> groupOrder;

        while (!gq.empty()) {
            int u = gq.front();
            gq.pop();

            groupOrder.push_back(u);

            for (int v : groupGraph[u]) {
                groupIndegree[v]--;

                if (groupIndegree[v] == 0) {
                    gq.push(v);
                }
            }
        }

        if (groupOrder.size() != m) {
            return {};
        }

        vector<vector<int>> groupItems(m);

        for (int item : itemOrder) {
            groupItems[group[item]].push_back(item);
        }

        vector<int> ans;

        for (int g : groupOrder) {
            for (int item : groupItems[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};