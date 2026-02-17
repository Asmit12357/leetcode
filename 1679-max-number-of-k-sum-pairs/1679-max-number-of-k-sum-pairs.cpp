class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        int i=0;
        int j=nums.size()-1;
        int cnt=0;
       sort(nums.begin(),nums.end());
        while(i<j){int s=nums[i]+nums[j];
            if(s==k){cnt++;
           j--;
            i++;}
            else if(s>k)  j--;
            else i++;
          
        }return cnt;
    }
};