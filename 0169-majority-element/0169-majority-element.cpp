class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int c1=0,e1=INT_MIN;
        for(int i=0;i<n;i++){
            if(c1 == 0){
                c1++;
                e1 = nums[i];
            }
            else if(e1 == nums[i]) c1++;
            else c1--;
    }
    return e1;
    }
};