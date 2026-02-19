class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {int x=0,cnt=0,j=0,i=0;
        while(j<nums.size()){if(nums[j]==0){
            cnt++;
        }
        while(cnt>k){
            if(nums[i]==0) cnt--;
            i++;
        }
        x=max(x,j-i+1);
        j++;}return x;
        
    }
};