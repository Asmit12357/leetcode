class Solution {
public:
    void con(vector<int>& c, int target, vector<vector<int>>& s,
             vector<int>& curr, int i) {
        if (target == 0) {
            s.push_back(curr);
            return;
        }
        if (target < 0 || i == c.size())
            return;
        curr.push_back(c[i]);
        con(c, target - c[i], s, curr, i);
        curr.pop_back();
        con(c, target, s, curr, i + 1);
    }
    vector<vector<int>> combinationSum(vector<int>& c, int target) {
        vector<vector<int>> s;
        vector<int> curr;
        con(c, target, s, curr, 0);return s;
    }
};