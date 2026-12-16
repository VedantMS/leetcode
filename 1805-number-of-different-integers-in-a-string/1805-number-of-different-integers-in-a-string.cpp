class Solution {
public:
    int numDifferentIntegers(string word) {
        unordered_set<string> st;
        string s = "";

        for (char &ch : word) {
            if (isalpha(ch)) {
                if (!s.empty()) {
                    int i = 0;

                    while (i < s.size() && s[i] == '0') {
                        i++;
                    }

                    st.insert(i == s.size() ? "0" : s.substr(i));

                    s = "";
                }

                continue;
            }

            s += ch;
        }

        if (!s.empty()) {
            int i = 0;

            while (i < s.size() && s[i] == '0') {
                i++;
            }

            st.insert(i == s.size() ? "0" : s.substr(i));
        }

        return st.size();
    }
};