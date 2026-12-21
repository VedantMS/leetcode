class Solution {
public:
    bool checkRecord(string s) {
        int a = 0, l = 0, p = 0;

        for (int i = 0; i < s.size(); i++) {
            char ch = s[i];
            
            if (ch == 'L') {
                if (i > 0 && s[i - 1] != 'L') {
                    l = 0;
                }

                l++;

                if (l == 3) {
                    return false;
                }
            }

            else if (ch == 'A') {
                a++;
            }
        }

        return a < 2;
    }
};