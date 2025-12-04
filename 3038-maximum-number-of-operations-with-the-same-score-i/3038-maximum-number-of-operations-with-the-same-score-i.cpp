class Solution {
public:
    int maxOperations(vector<int>& nums) {int s=0,cnt=1;
    int t=nums[0]+nums[1];
    nums.erase(nums.begin(),nums.begin()+2);
        while(nums.size()>=2){

            s=nums[0]+nums[1];
            if(s==t) cnt++;
            else break;
            nums.erase(nums.begin(),nums.begin()+2);
        }return cnt;
    }
};