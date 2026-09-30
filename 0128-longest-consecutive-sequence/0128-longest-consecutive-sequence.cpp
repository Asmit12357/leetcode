class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
         unordered_set<int> s(nums.begin(), nums.end());

        int mx = 0;

        for(int num : s) {
            // num is the beginning of a sequence
            if(s.find(num - 1) == s.end()) {

                int cnt = 1;
                int x = num;

                while(s.find(x + 1) != s.end()) {
                    x++;
                    cnt++;
                }

                mx = max(mx, cnt);
            }
        }

        return mx;
    }
};