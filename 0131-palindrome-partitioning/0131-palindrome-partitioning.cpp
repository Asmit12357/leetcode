class Solution {
public:
    bool pal(int i,int j,string s){
        while(i<j){
            if(s[i]!=s[j])return false;
                i++;
                j--;
            }return true;
        }
    void par(string &s,vector<vector<string>> &ans,vector<string>&cur,int i){
        if(i==s.size()){ans.push_back(cur);return;}
        for(int j=i;j<s.size();j++){
            if(pal(i,j,s)){
                cur.push_back(s.substr(i,j-i+1));
                par(s,ans,cur,j+1);
                cur.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
vector<vector<string>> ans;vector<string>cur;
par(s,ans,cur,0);return ans;
    }
};