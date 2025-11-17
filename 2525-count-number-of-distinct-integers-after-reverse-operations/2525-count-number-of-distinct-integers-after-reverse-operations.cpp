class Solution {
public:
    int countDistinctIntegers(vector<int>& nums) {    
        int j = nums.size();
        unordered_set<int> s(nums.begin(),nums.end());
        for (int i = 0; i < j; i++) {
            int n = nums[i];
            int sum=0;
            while(n!=0){
            int rem = n % 10;
            sum=sum*10+rem;
            n=n/10;}
            s.insert(sum);

        }return s.size();
    }
};