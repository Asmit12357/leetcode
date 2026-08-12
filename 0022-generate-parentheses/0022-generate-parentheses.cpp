class Solution {
public:
void sol(int n,vector<string>&p,int o,int c,string & cur)
        {
            if(cur.size()==2*n){p.push_back(cur);return;}
            if(o<n){cur.push_back('(');sol(n,p,o+1,c,cur);cur.pop_back();}
            if(c<o){cur.push_back(')');sol(n,p,o,c+1,cur);cur.pop_back();}
        }
    vector<string> generateParenthesis(int n) {
string cur="";
vector<string>p;
sol(n,p,0,0,cur);
return p;
        
    }
};