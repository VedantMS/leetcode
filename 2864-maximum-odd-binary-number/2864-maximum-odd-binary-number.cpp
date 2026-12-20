class Solution {
public:
    string maximumOddBinaryNumber(string s) {
        int zero = count(s.begin(), s.end(), '0'), one = s.size() - zero;

        string ans;
        ans.reserve(s.size());
        ans.append(one - 1, '1');
        ans.append(zero, '0');
        ans.push_back('1');

        return ans;
    }
};