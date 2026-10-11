class Solution {
public:
    long long sumMin(vector<int>& arr) {
        int n = arr.size();
        long long sum = 0;
        stack<int> st;

        for (int i = 0; i <= n; i++) {
            while (!st.empty() && (i == n || arr[st.top()] >= arr[i])) {
                int index = st.top();
                st.pop();

                int left = st.empty() ? index + 1 : index - st.top();
                int right = i - index;

                sum += 1LL * arr[index] * left * right;
            }

            if (i < n) {
                st.push(i);
            }
        }

        return sum;
    }

    long long sumMax(vector<int>& arr) {
        int n = arr.size();
        long long sum = 0;
        stack<int> st;

        for (int i = 0; i <= n; i++) {
            while (!st.empty() && (i == n || arr[st.top()] <= arr[i])) {
                int index = st.top();
                st.pop();

                int left = st.empty() ? index + 1 : index - st.top();
                int right = i - index;

                sum += 1LL * arr[index] * left * right;
            }

            if (i < n) {
                st.push(i);
            }
        }

        return sum;
    }

    long long subArrayRanges(vector<int>& nums) {
        return sumMax(nums) - sumMin(nums);
    }
};