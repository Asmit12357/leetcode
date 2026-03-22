class Solution {
public:
    string predictPartyVictory(string e) {
        queue<int>r,d;
        int ri,di=0;
        for(int i=0;i<e.size();i++){
            if(e[i]=='R')r.push(i);
           else{ d.push(i);}
        }
        while(!r.empty()&&!d.empty()){
               ri=r.front();
               di=d.front();
               r.pop();
               d.pop();
               if(ri<di){r.push(ri+e.size());
        }
        else{d.push(di+e.size());
        }
        }
        
        return r.empty()?"Dire":"Radiant";
    }
};