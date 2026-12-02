
class Solution {
public:
    string removeKdigits(string s, int k) {
        stack<char> st;
        int n = s.size();

        for(int i = 0; i < n; i++) {
            while(!st.empty() && k > 0 &&
                  (st.top() - '0') > (s[i] - '0')) {
                st.pop();
                k = k - 1;
            }

            st.push(s[i]);
        }

        while(k > 0) {
            st.pop();
            k--;
        }

        if(st.empty())
            return "0";

        string res = "";

        while(!st.empty()) {
            res.push_back(st.top());
            st.pop();
        }

        while(res.size() != 0 && res.back() == '0')
            res.pop_back();

        reverse(res.begin(), res.end());

        if(res.empty())
            return "0";

        return res;
    }
};
