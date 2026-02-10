class Solution {
public:
    string mergeAlternately(string word1, string word2) {string s;
        int a = word1.size();
        int b = word2.size();
        int i=0;

        int c = min(a, b); for (i = 0; i < c; i++) {
            s.push_back(word1[i]);
            s.push_back(word2[i]);
        }
        if (a > b)
            for (int k = i; k < a; k++)
                s.push_back(word1[k]);
        else
            for (int k = i; k < b; k++)
                s.push_back(word2[k]);
        return s;
    }
};