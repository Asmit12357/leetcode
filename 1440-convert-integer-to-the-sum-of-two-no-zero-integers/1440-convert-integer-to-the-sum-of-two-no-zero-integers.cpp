class Solution {
public:
bool check_zero(int a)
        {
            if(a==0) return true;
            int rem=a%10;
            if(rem==0) return false;
            else return check_zero(a/10);}
    vector<int> getNoZeroIntegers(int n) {
     int a,b;
        for(int i=1;i<n;i++)
        {   a=i;
            b=n-a;
            if(check_zero(a)&&check_zero(b))  return {a,b};  
        }return {};
    }
};