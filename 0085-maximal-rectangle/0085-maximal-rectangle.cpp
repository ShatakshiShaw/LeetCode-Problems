class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> st;
        int n = heights.size();
        int maxArea = 0;

        for (int i = 0; i <= n; i++) {
            int curr = (i == n ? 0 : heights[i]);

            while (!st.empty() && heights[st.top()] > curr) {
                int h = heights[st.top()];
                st.pop();

                int w;
                if (st.empty())
                    w = i;
                else
                    w = i - st.top() - 1;

                maxArea = max(maxArea, h * w);
            }

            st.push(i);
        }

        return maxArea;
    }

    int maximalRectangle(vector<vector<char>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();

        vector<int> hist(m, 0);
        int maxArea = 0;

        for (int i = 0; i < n; i++) {

            for (int j = 0; j < m; j++) {
                if (matrix[i][j] == '1')
                    hist[j]++;
                else
                    hist[j] = 0;
            }

            maxArea = max(maxArea, largestRectangleArea(hist));
        }

        return maxArea;
    }
};