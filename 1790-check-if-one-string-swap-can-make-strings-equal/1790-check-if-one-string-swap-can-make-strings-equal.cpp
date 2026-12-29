class Solution {
public:
    bool areAlmostEqual(string s1, string s2) {
        unordered_map<char, int> mp1, mp2;
        int num = 0;

        for (int i = 0; i < s1.size(); i++) {
            if (s1[i] != s2[i]) {
                mp1[s1[i]]++;
                mp2[s2[i]]++;

                num++;
            }
        }

        return num == 0 || num == 2 && mp1 == mp2;
    }
};