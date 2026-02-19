class Solution {
public:
    int maxVowels(string s, int k) {
        int x = 0;
        int cnt = 0;
        int i = 0, j = 0, n = s.size();
        while (i < n) {
            if (s[i] == 'a' || s[i] == 'e' || s[i] == 'o' || s[i] == 'u' ||
                s[i] == 'i')
                cnt++;
            i++;
            if (i - j > k) {
                if (s[j] == 'a' || s[j] == 'e' || s[j] == 'o' || s[j] == 'u' ||
                    s[j] == 'i')
                    cnt--;
                j++;
            }
            if (i - j == k)
                x = max(cnt, x);
        }
        return x;
    }
};