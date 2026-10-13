class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        int n = nums.size();
        vector<long long> a;

        for (int x : nums) {
            a.push_back(1LL * x * x);
        }

        sort(a.begin(), a.end());

        long long ans = 0;

        for (int i = 0; i < n; i++) {
            if (i >= n / 2) {
                ans += a[i];
            } else {
                ans -= a[i];
            }
        }

        return ans;
    }
};