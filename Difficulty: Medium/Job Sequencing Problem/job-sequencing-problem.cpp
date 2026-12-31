class Solution {
public:

    int find(int x, vector<int>& parent) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x], parent);
    }

    vector<int> jobSequencing(vector<int>& deadline,
                              vector<int>& profit) {

        int n = deadline.size();

        vector<pair<int,int>> jobs;

        int maxi = 0;

        for (int i = 0; i < n; i++) {
            jobs.push_back({profit[i], deadline[i]});
            maxi = max(maxi, deadline[i]);
        }

        sort(jobs.rbegin(), jobs.rend());

        maxi = min(maxi, n);

        vector<int> parent(maxi + 1);

        for (int i = 0; i <= maxi; i++) {
            parent[i] = i;
        }

        int count = 0;
        int totalProfit = 0;

        for (auto [p, d] : jobs) {

            int slot = find(min(d, maxi), parent);

            if (slot > 0) {

                count++;
                totalProfit += p;

                parent[slot] = find(slot - 1, parent);
            }
        }

        return {count, totalProfit};
    }
};