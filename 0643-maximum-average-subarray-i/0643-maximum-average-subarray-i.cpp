class Solution {
public:
    double findMaxAverage(vector<int>& n, int k) {
    double sum=0,res=0;
    for(int i=0;i<k;i++){
      sum+=n[i];
    }
    res=sum;
    for(int i=1;i<=n.size()-k;i++)
    {int j=i-1;
        sum+=n[j+k];
        sum-=n[j];
       res=max(sum,res);
    }
    return res/k;
    }
};