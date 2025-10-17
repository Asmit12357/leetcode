class Solution {
public:
    int maxProfit(vector<int>& prices){ int fit=prices[0],pro=0;
        for(int i=1;i<prices.size();i++)
        {int dif=prices[i]-fit;
        if(pro<dif) pro=dif;
        if(prices[i]<fit) fit=prices[i];}return pro;
        }

};