class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        int n = s.size();

        for(int i =0; i<n; i++){
            char curr = s[i];

            if(!st.empty()){
                char top = st.top();

                if(abs(top-curr) == 1 || 
                (top == 'a' && curr == 'z') ||
                (top == 'z' && curr == 'a')){
                    st.pop();
                }
                else{
                    st.push(curr);
                }
            }
            else{
                st.push(curr);
            }
        }
        string ans = "";
        while(!st.empty()){
           ans += st.top();
           st.pop(); 
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna