
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans;

        for (int i = 0; i < words.size(); i++) {
            ans += words[i];

            if (ans == s) {
                return true;
            }

            if (ans.size() > s.size()) {
                return false;
            }
        }

        return false;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna