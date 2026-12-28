class Solution {
public:
    string simplifyPath(string path) {
        stack<string> st, st1;
        string s = "";

        for (char &ch : path) {
            if (ch == '/') {
                if (!s.empty()) {
                    st.push(s);
                    s = "";
                }

                continue;
            }

            s.push_back(ch);
        }

        int num = 0;

        if (!s.empty()) {
            st.push(s);
        }

        while (!st.empty()) {
            if (st.top() == "..") {
                num++;
            }

            else {
                if (st.top() != ".") {
                    if (num) {
                        num--;
                    }

                    else {
                        st1.push(st.top());
                    }
                }
            }

            if (!st.empty()) {
                st.pop();
            }
        }

        string ans = "";

        while (!st1.empty()) {
            ans += '/' + st1.top();
            st1.pop();
        }

        return ans.empty() ? "/" : ans;
    }
};