class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==0) return 0;
        vector<int> dp(n,0);
        for(int i=0;i<n;i++){
            if(i==0) dp[0]=nums[0];
            else if(i==1) dp[1]=max(nums[0],nums[1]);
            else dp[i]=max(dp[i-1],nums[i]+dp[i-2]);
        }
        return dp[n-1];
    }
};
