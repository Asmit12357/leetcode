class Solution {
public:
    string frequencySort(string s) {
        map<char,int>pp;
        //string s;
        for(int i=0;i<s.length();i++){
            pp[s[i]]++;
        }
        vector<pair<int,char>>res;
        for(auto & it:pp) res.push_back({it.second,it.first});
        sort(res.begin(),res.end(),greater<pair<int,char>>());
        string ans;
        for(auto p:res){
            ans.append(p.first,p.second);
        }return ans;
        
    }
};