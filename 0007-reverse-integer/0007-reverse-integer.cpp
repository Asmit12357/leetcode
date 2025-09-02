class Solution {
public:
    int reverse(int x) {
        if(x==0) return x;
        int sum=0;
        while(x!=0)
        {
            int rem=x%10;
            if(sum>INT_MAX/10||(sum==INT_MAX/10&&x>7)) return 0;
        if(sum<INT_MIN/10||(sum==INT_MIN/10&&x<-8)) return 0;
             sum=sum*10+rem;
            x=x/10;
        }
        return sum;
    }
};