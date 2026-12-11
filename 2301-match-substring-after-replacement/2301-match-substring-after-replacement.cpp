class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();

        bool canReplace[128][128] = {};

        for (auto& p : mappings) {
            canReplace[p[0]][p[1]] = true;;
        }

        for (int i = 0; i <= n - m; i++) {
            bool match = true;
            for (int j = 0; j < m; j++) {

                if (s[i + j] == sub[j]) {
                    continue;
                }
                if (!canReplace[sub[j]][s[i+j]]) {
                    match = false;
                    break;
                }
            }
            if (match) {
                return true;
            }
        }
        return false;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna