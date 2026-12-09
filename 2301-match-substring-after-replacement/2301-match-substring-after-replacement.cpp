class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();
        unordered_map<char, unordered_set<char>> mp;
        for (const auto& pair : mappings) {
            mp[pair[0]].insert(pair[1]);
        }
        for (int i = 0; i <= n - m; i++) {
            bool match = true;
            for (int j = 0; j < m; j++) {
                char a = sub[j];
                char b = s[i + j];
                if (a != b && mp[a].find(b) == mp[a].end()) {
                    match = false;
                    break;
                }
            }
            if (match)
                return true;
        }
        return false;
    }
};