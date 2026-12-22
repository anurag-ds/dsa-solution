class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> ans;

        for (int i = 0; i < s.size(); i++) {
            ans[s[i]]++;
        }

        int distinct = ans.size();
        if (distinct <= k) {
            return 0;
        }
        vector<int> freq;

        for (auto it : ans) {
            freq.push_back(it.second);
        }

        sort(freq.begin(), freq.end());

        int deletion = 0;
        for (int i = 0; i < freq.size(); i++) {
            if (distinct <= k) {
                break;
            }
            deletion += freq[i];
            distinct--;
        }
        return deletion;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna