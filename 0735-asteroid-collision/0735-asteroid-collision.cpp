class Solution {
public:
    vector<int> asteroidCollision(vector<int>& a) {
        vector<int>st;
        for(int x:a){
            while(!st.empty()&&st.back()>0&&x<0){
                if(abs(x)>abs(st.back())){st.pop_back();continue;}
                else if(abs(x)==abs(st.back()))st.pop_back();
                x=0;
                break;
            }
            if(x!=0)st.push_back(x);
        }return st;
    }
};