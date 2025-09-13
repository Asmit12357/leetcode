class Solution {
public:
    int maxFreqSum(string s) {
        int hash[26]={0};
        for(char c:s)
        {
            hash[c-'a']++;
        }
        int max_c=0,max_v=0;
        for(int i=0;i<26;i++)
        {
           if(hash[i]>0)
           {
            char c='a'+i;
            if(isVowel(c))
               max_v=max(max_v,hash[i]);
            else
               max_c=max(max_c,hash[i]);
           }
        }
        return max_v+max_c;
       
        }
         private:
         bool isVowel(char c){
            if( c=='a'||c=='e'||c=='i'||c=='o'||c=='u')
            return true;
            else
            return false;
    }
};