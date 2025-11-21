class Solution {
public:
 void rev(int l,int r,vector<char>& s)
       {
        if(l>=r) return;
        else swap(s[l],s[r]);
        return rev(l+1,r-1,s);
       }
    void reverseString(vector<char>& s) {int l=0,r=s.size()-1;
       rev(0,s.size()-1,s);
    }
};
