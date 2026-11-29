class Solution {
public:
    vector<vector<string>> findDuplicate(vector<string>& paths) {
        unordered_map<string, vector<string>> mp;

        for (auto &path : paths) {
            string dir = "";
            int i = 0;

            while (path[i] != ' ') {
                dir += path[i++];
            }

            dir +='/';
            i++;

            while (i < path.size()) {
                string file = "", content = "";

                while (i < path.size() && path[i] != '(') {
                    file += path[i++];
                }

                i++;

                while (i < path.size() && path[i] != ')') {
                    content += path[i++];
                }

                i += 2;

                mp[content].push_back(dir + file);
            }
        }

        vector<vector<string>> ans;

        for (auto &[key, value] : mp) {
            if (value.size() > 1) {
                ans.push_back(value);
            }
        }

        return ans;
    }
};