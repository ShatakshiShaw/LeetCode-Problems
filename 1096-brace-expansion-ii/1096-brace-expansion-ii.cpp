class Solution {
public:
    set<string> parse(string &s, int &i) {
        set<string> ans;

        if (s[i] == '{') {
            i++; 
            
            while (true) {
                set<string> cur = parse(s, i);

                ans.insert(cur.begin(), cur.end());
                
                if (s[i] == ',') {
                    i++; 
                } 
                else if (s[i] == '}') {
                    i++;
                    break;
                }
            }
        }
        else {
            ans.insert(string(1, s[i]));
            i++;
        }

        while (i < s.size() && s[i] != '}' && s[i] != ',') {
            set<string> next = parse(s, i);
            set<string> temp;
            
            for (string a : ans) {
                for (string b : next) {
                    temp.insert(a + b);
                }
            }
            
            ans = temp;
        }
        
        return ans;
    }

    vector<string> braceExpansionII(string expression) {
        int i = 0;
        set<string> result = parse(expression, i);
        
        return vector<string>(result.begin(), result.end());
    }
};