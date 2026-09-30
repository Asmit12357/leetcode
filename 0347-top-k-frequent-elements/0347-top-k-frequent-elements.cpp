class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>s;
        for(int d:nums){
            s[d]++;
        }
        vector<pair<int,int>>a;
        for(auto i:s){
            a.push_back({i.second,i.first});
        }
        sort(a.rbegin(),a.rend());
        vector<int>g;
        for(auto i=0;i<k;i++){
            g.push_back(a[i].second);
        }return g;
    }
};