class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int A=0,B=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]!=0)
            {
                A++;
            }
            else A=0;
            B=max(A,B);
        }return B;
    }
};