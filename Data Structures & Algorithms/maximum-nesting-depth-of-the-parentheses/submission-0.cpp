class Solution {
public:
    int maxDepth(string s) {
        stack<char> st;
        int count = 0, ans = INT_MIN;

        for (char ch : s) {
            if (ch == '(') {
                st.push('(');
                count++;
                ans = max(ans, count);
            }
            else if (ch == ')') {
                st.pop();
                count--;
            }
        }

        return ans;
    }
};