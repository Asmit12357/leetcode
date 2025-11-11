class Solution {
public:
    double myPow(double x, int n) {long long h=n;
       if(h<0) {h=-h; x=1/x;}
       return pow(x,h);
    }
    double pow(double x, long long n){
        if(n==0) return 1.00;
        double half=pow(x,n/2);
        if(n%2==0) return half*half;
        else return x*half*half;
    }
};