class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l=1;
        int x=*max_element(piles.begin(),piles.end());
       while(l<x){int mid=l+(x-l)/2;
       long long ho=0;
       for(int pile:piles){
        ho+=(pile+mid-1)/mid;
       }
       if(ho<=h) x=mid;
       else l=mid+1;
            
        }return l;

    }
};