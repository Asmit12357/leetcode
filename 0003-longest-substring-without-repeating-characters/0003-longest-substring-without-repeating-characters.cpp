class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> freq;
        int l = 0, mx = 0;

        for (int r = 0; r < s.size(); r++) {
            freq[s[r]]++;  // expand

            // shrink until valid
            while (freq[s[r]] > 1) {
                freq[s[l]]--;
                l++;
            }

            // update answer
            mx = max(mx, r - l + 1);
        }

        return mx;
    }
};
;