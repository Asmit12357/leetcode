class Solution {
public:
    int compress(vector<char>& chars) {
        int i=0;
        int index=0;
        while(i<chars.size()){
            int j=i;
            while(j<chars.size()&&chars[i]==chars[j]){
                j++;
            }
            chars[index++]=chars[i];
            int cnt=j-i;
            if(cnt>1){
                string a=to_string(cnt);
                for(char c:a){
                    chars[index++]=c;
                }
            }
            i=j;
        }return index;
    }
};