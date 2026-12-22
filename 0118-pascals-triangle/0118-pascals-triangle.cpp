class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>>ans;
        ans.push_back({1});
        if(numRows==1) return ans;
        int n = 2;
        while(n<=numRows){
            int i = 2;
            vector<int>arr(n);
            vector<int>pre = ans[n-2];
            for(int k=0;k<n;k++){
                if(k==0 || k==n-1) arr[k]=1;
                else{
                arr[k] = pre[k] + pre[k-1];
                }
            }
            ans.push_back(arr);
            n++;
        }
        return ans;
    }
};