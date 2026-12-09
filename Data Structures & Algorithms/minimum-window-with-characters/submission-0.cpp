
class Solution {
public:
    string minWindow(string s, string t) {
        if (t.size() > s.size()) return "";

        vector<int> need(128, 0);
        vector<int> have(128, 0);

        for (char ch : t) {
            need[ch]++;
        }

        int required = 0;

        for (int count : need) {
            if (count > 0) required++;
        }

        int formed = 0;
        int left = 0;

        int minLen = INT_MAX;
        int start = 0;

        for (int right = 0; right < s.size(); right++) {
            char ch = s[right];
            have[ch]++;

            if (need[ch] > 0 && have[ch] == need[ch]) {
                formed++;
            }

            while (formed == required) {
                int len = right - left + 1;

                if (len < minLen) {
                    minLen = len;
                    start = left;
                }

                char leftChar = s[left];
                have[leftChar]--;

                if (need[leftChar] > 0 && have[leftChar] < need[leftChar]) {
                    formed--;
                }

                left++;
            }
        }

        return minLen == INT_MAX
            ? ""
            : s.substr(start, minLen);
    }
};
