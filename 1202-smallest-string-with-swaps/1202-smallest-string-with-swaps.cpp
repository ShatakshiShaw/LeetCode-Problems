
class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        int pa = find(a);
        int pb = find(b);

        if (pa == pb)
            return;

        if (sz[pa] < sz[pb])
            swap(pa, pb);

        parent[pb] = pa;
        sz[pa] += sz[pb];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        parent.resize(n);
        sz.assign(n, 1);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        // Connect all indices using DSU
        for (auto &p : pairs) {
            unite(p[0], p[1]);
        }

        // Store characters belonging to each component
        unordered_map<int, vector<char>> mp;

        for (int i = 0; i < n; i++) {
            mp[find(i)].push_back(s[i]);
        }

        // Sort characters of each component
        for (auto &it : mp) {
            sort(it.second.begin(), it.second.end(), greater<char>());
        }

        // Build lexicographically smallest string
        for (int i = 0; i < n; i++) {
            int root = find(i);

            s[i] = mp[root].back();
            mp[root].pop_back();
        }

        return s;
    }
};
