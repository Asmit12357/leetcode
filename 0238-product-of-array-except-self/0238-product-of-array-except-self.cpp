class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {int p1=1,p2=1,n=nums.size();
        vector<int> s(n,1);
        for(int i=0;i<n;i++)
        {     s[i]=p1;
              p1*=nums[i];
        }
        for(int i=n-1;i>=0;i--){
            s[i]*=p2;
            p2*=nums[i];
        }
     return s;   
    }
};