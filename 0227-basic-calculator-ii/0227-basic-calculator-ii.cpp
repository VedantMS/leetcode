class Solution {
public:
    int calculate(string s) {
        stack<int> st;
        int num = 0;
        char op = '+';

        s.push_back('+');

        for (char &ch : s) {
            if (ch == ' ') {
                continue;
            }

            if (isdigit(ch)) {
                num = num * 10 + (ch - '0');
                continue;
            }

            if (op == '+') {
                st.push(num);
            }

            else if (op == '-') {
                st.push(-num);
            }

            else if (op == '*') {
                int top = st.top();
                st.pop();
                st.push(top * num);
            }

            else if (op == '/') {
                int top = st.top();
                st.pop();
                st.push(top / num);
            }

            op = ch;
            num = 0;
        }

        int ans = 0;

        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }

        return ans;
    }
};