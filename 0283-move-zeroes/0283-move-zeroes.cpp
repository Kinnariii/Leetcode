class Solution {
    private:
    void swap(int &a,int &b){
        int temp = b;
        b=a;
        a=temp;
        return;
    }
public:
    void moveZeroes(vector<int>& nums) {
        int z = 0,n=nums.size();
        for(int i=0;i<n;i++){
           if(nums[i] != 0){
            swap(nums[i],nums[z]);
            z++;
           }
        }
        return;
    }
};