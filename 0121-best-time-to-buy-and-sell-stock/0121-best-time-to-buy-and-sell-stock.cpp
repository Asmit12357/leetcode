class Solution {
public:
    int maxProfit(vector<int>& prices){ int fit=prices[0],pro=0;
        for(int i=0;i<prices.size();i++)
        {int dif=prices[i]-fit;
        pro=max(pro,dif);
        if(prices[i]<fit) fit=prices[i];
        }return pro;
    }
};