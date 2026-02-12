class Solution {
public:
    string reverseWords(string s) {int i=0,n=s.size();
        string res="";
        while(i<n){
            while(i<n &&s[i]==' '){
                i++;
            }
            if(i>=n) break;
            int j=i;
            while(s[j]!=' '&&j<n){
                j++;
            }
            string word=s.substr(i,j-i);
            if(res.size()==0) res=word;
            else res=word+" "+res;
            i=j; 
        }return res;
    }
};