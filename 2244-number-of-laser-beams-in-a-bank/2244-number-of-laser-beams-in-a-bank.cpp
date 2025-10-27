class Solution {
public:
    int numberOfBeams(vector<string>& bank) {int count,pro=0,nxt=0;
        for(string s:bank){count=0;
             for(char c:s)
             {
                if(c=='1') count++;
             }
             if(count>0){
                    pro+=nxt*count;
                    nxt=count;
                }
        }
    return pro; }
};