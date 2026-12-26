class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        int wordLen = words[0].size(), total = wordLen * words.size();

        if (total > s.size()) {
            return {};
        }

        unordered_map<string, int> freq;
        vector<int> ans;

        for (auto &word : words) {
            freq[word]++;
        }

        for (int offset = 0; offset < wordLen; offset++) {
            int left = offset;
            unordered_map<string, int> window;

            for (int right = offset; right + wordLen <= s.size(); right += wordLen) {
                string word = s.substr(right, wordLen);

                if (!freq.contains(word)) {
                    window.clear();
                    left = right + wordLen;
                    continue;
                }

                window[word]++;

                while (window[word] > freq[word]) {
                    string str = s.substr(left, wordLen);
                    window[str]--;
                    left += wordLen;
                }

                if (window == freq) {
                    ans.push_back(left);
                    string str = s.substr(left, wordLen);
                    window[str]--;

                    if (window[str] == 0) {
                        window.erase(str);
                    }

                    left += wordLen;
                }
            }
        }

        return ans;
    }
};