class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {int cnt=0;
        map<int,int>fr;
        for(int i:arr){
            fr[i]++;
        }
        set<int>ost;
        for(auto const[num,count]:fr){
            if(ost.count(count))return false;
            ost.insert(count);
        }
        return true;
    }
};