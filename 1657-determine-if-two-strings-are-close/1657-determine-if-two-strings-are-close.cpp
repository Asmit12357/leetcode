class Solution {
public:
    bool closeStrings(string word1, string word2) {
        if(word1.size()!=word2.size())return false;
        map<int,int>p,q;
        for(int x:word1){
            p[x]++;
        }
        for(int x:word2){
            q[x]++;
        }
        for(auto const&[w,e]:p){
           if(q.find(w)==q.end())return false;
        }
        for(auto const&[w,e]:q){
           if(p.find(w)==p.end())return false;
        }
        vector<int>r,l;
        for(auto const&[w,e]:q)r.push_back(e);
        for(auto const&[w,e]:p)l.push_back(e);
        sort(r.begin(),r.end());
        sort(l.begin(),l.end());
        return r==l;
    }
};