class Solution {
public:
    int evalRPN(vector<string>& t) {stack<int>d;
        for(int i=0;i<t.size();i++){
            if(t[i]!="+"&&t[i]!="-"&&t[i]!="*"&&t[i]!="/") d.push(stoi(t[i]));
            else{
                int b=d.top();
                d.pop();
                int a=d.top();
                d.pop();
                if(t[i]=="+")
                    d.push(a+b);
                else if(t[i]=="-")
                d.push(a-b);
                else if(t[i]=="*")
                d.push(a*b);
                else
                d.push(a/b);
            }
        }return d.top();

    }
};