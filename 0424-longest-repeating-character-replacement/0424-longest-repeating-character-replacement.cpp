class Solution {
public:
    int characterReplacement(string s, int k) {int mx=0,cnt=0;
        int l=0;
        int freq[26]={};
        for(int i=0;i<s.size();i++){
           freq[s[i]-'A']++;
           cnt=max(cnt,freq[s[i]-'A']);
           while((i-l+1)-cnt>k){
              freq[s[l] - 'A']--;
              l++;
           }
           mx=max(mx,i-l+1);
        }return mx;
        
    }
};