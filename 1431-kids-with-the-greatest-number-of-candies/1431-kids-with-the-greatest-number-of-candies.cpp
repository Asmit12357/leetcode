class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int m=*max_element(candies.begin(),candies.end());
        vector<bool>s;
        for(int i=0;i<candies.size();i++){
            s.push_back(candies[i]+extraCandies>=m);
        }
        return s;
    }
};