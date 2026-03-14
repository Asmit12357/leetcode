class Solution {
public:
    string removeStars(string s) {stack<char> st;
    string p="";
        for(char c:s){st.push(c);
            if(c=='*'){
              st.pop();
              st.pop();            }
        }
        while(!st.empty()){
            p+=st.top();
            st.pop();
        }
        reverse(p.begin(),p.end());return p;

    }
};