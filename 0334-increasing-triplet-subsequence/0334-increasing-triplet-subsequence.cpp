class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {int n=INT_MAX;
    int j=INT_MAX;
        for(int o:nums){
           if(o<=n) n=o;
           else if(o<=j) j=o;
           else return true;
        }return false;
    }
};