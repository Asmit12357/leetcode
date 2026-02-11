class Solution {
public:
bool islow(char c){
            c=tolower(c);
            return c=='a'||c=='e'||c=='i'||c=='o'||c=='u';
        }
    string reverseVowels(string s) {
        
    int i=0;
    int j=s.length()-1;
    while(i<j){
       while(i<j&&!islow(s[i])) i++;
        while(i<j&&!islow(s[j])) j--;
        swap(s[i],s[j]);
        i++;
        j--;
    }return s;
    }
};