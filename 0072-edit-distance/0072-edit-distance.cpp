class Solution {
public:
    int solve(string &s1, string &s2, int n, int m, vector<vector<int>>& dp) {
        if (n == 0) return m;
        if (m == 0) return n;

        if (dp[n][m] != -1) return dp[n][m];

        if (s1[n - 1] == s2[m - 1]) 
            return dp[n][m] = solve(s1, s2, n - 1, m - 1, dp);

        return dp[n][m] = 1 + min({
            solve(s1, s2, n, m - 1, dp),     
            solve(s1, s2, n - 1, m, dp),     
            solve(s1, s2, n - 1, m - 1, dp)  
        });
    }

    int minDistance(string w1, string w2) {
        int n = w1.size();
        int m = w2.size();

        vector<vector<int>> dp(n + 1, vector<int>(m + 1, -1));
        return solve(w1, w2, n, m, dp);
    }
};