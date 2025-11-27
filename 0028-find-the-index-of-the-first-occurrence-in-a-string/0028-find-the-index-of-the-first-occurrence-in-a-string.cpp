class Solution {
public:
    int strStr(string haystack, string needle) {
        int m=haystack.size();
        int n=needle.size();
        if(n>m) return -1;
        if(n==0) return 0;
        for(int i=0;i<=m-n;i++){int j=0;
            while( j<n && haystack[j+i]==needle[j]){j++;

            }if(n==j) return i;
        }return -1;
    }
};