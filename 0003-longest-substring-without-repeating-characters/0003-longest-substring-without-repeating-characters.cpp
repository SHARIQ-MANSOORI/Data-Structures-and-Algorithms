class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int n = s.length();

        int l = 0;
        int r = 0;
        unordered_map<char, int> mp;
        int maxLen = 0;

        while (r < n) {

            mp[s[r]]++;

            while (mp[s[r]] > 1) {
                mp[s[l]]--;

                if (mp[s[l]] == 0) {
                    mp.erase(s[l]);
                }

                l++;
            }

            if (mp[s[r]] <= 1) {
                maxLen = max(maxLen, r - l + 1);
            }

            r++;
        }

        // for (int i = 0; i < n; i++) {

        //     unordered_set<int> st;
        //     int count = 0;

        //     for (int j = i; j < n; j++) {

        //         if (st.empty() || st.find(s[j]) == st.end()) {
        //             st.insert(s[j]);
        //             count++;

        //             maxLen = max(maxLen, count);
        //         } else {

        //             break;
        //         }
        //     }
        // }

        return maxLen;
    }
};