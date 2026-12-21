class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int sum = (n*(n+1))/2;
        int as=0;
        for(auto i : nums){
            as += i;
        }
        return (sum - as);
    }
};