class Solution {
public:
    string resultingString(string s) {
        stack<char> st;

        for(char c : s) {
            if(!st.empty() && (abs(c - st.top()) == 1 or abs(c-st.top())==25)) {
                st.pop();
            }
            else {
                st.push(c);
            }
        }

        string ans = "";

        while(!st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};