class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int>pp;
        //string s;
        for(int i=0;i<s.length();i++){
            pp[s[i]]++;
        }
        vector<vector<char>>bkt(s.size()+1);
        for(auto const&[cha,freq]:pp){
            bkt[freq].push_back(cha);
        }
        string res="";
        for(int i=s.size();i>0;i--){
            for(char c:bkt[i]){
               res.append(i,c);
            }
        }return res;}
};