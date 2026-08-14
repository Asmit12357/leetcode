class Solution {
public:
    int trap(vector<int>& h) {
        int l=0,r=h.size()-1,total=0,lmx=0,rmx=0;
        while(l<r){
            if(h[l]<=h[r]){
                if(lmx<=h[l])lmx=h[l];
                else total+=lmx-h[l];
                l++;
            }
            else{
                if(rmx<=h[r])rmx=h[r];
                else total+=rmx-h[r];
                r--;
            }
        }return total;
    }
};