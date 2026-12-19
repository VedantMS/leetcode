class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) {
            return false;
        }
        
        vector<int> a(26, 0), b(26, 0);

        for (char &ch : s1) {
            a[ch - 'a']++;
        }

        for (int i = 0; i < s1.size(); i++) {
            b[s2[i] - 'a']++;
        }

        bool flag = true;

        for (int i = 0; i < 26; i++) {
            if (a[i] != b[i]) {
                flag = false;
                break;
            }
        }

        if (flag) {
            return true;
        }

        for (int i = 1, j = s1.size(); j < s2.size(); i++, j++) {
            b[s2[i - 1] - 'a']--;
            b[s2[j] - 'a']++;

            flag = true;

            for (int k = 0; k < 26; k++) {
                if (a[k] != b[k]) {
                    flag = false;
                    break;
                }
            }

            if (flag) {
                return true;
            }
        }

        return false;
    }
};