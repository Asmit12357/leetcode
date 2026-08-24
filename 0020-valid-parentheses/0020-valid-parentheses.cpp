class Solution {
public:
    bool isValid(string s) {
        stack<char>d;
        for(char c:s){
           
            if(c=='('||c=='{'||c=='[') d.push(c);
            else{if(d.empty())return false;
            char t=d.top();
            d.pop();
                if(t=='('&&c!=')'||t=='{'&&c!='}'||t=='['&&c!=']')
                return false;
            }
            
        }return d.empty();
    }
};