class Solution {
public:
    int carFleet(int target, vector<int>& po, vector<int>& sp) {
        vector<pair<int,double>>s;
        for(int i=0;i<po.size();i++){
            double t=(double)(target-po[i])/sp[i];
            s.push_back({po[i],t});
        }
        sort(s.rbegin(),s.rend());
        stack<double>t;
        for(auto c:s){
            double time=c.second;
               if(t.empty()||time>t.top()){
                t.push(time);
               }
        }return t.size();
    }
};