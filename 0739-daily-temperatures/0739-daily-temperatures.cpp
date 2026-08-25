class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& te) {stack<int>s;
    vector<int>ans(te.size(),0);
        for(int i=0;i<te.size();i++){
          while(!s.empty()&&te[i]>te[s.top()]){
            int r=s.top();
            s.pop();
            ans[r]=i-r;

          }  s.push(i);
        }
        return ans;
    }
};