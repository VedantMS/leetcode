class Solution {
public:
    int secondHighest(string s) {
        vector<bool> digit(10, false);
        int num = 0, flag = 0;

        for (char &ch : s) {
            if (isdigit(ch) && !digit[ch - '0']) {
                digit[ch - '0'] = true;
                num++;
            }
        }

        if (num < 2) {
            return -1;
        }

        for (int i = 9; i >= 0; i--) {
            if (digit[i]) {
                flag++;

                if (flag == 2) {
                    return i;
                }
            }
        }

        return 0;
    }
};