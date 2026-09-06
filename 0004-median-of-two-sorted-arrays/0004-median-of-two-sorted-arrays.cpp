class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector <int> n3;
        int i=0,j=0;
        int n1=nums1.size();
        int n2=nums2.size();
        int n=n1+n2;
        while( i<n1&& j<n2)
        {
            if(nums1[i]<nums2[j]) n3.push_back(nums1[i++]);
            else n3.push_back(nums2[j++]);
        }
        while(i<n1) n3.push_back(nums1[i++]);
        while(j<n2) n3.push_back(nums2[j++]);
        if(n%2==1) return n3[n/2];
        else return (double) ((double)(n3[n/2])+(double)(n3[n/2-1]))/2.0;
    }
};