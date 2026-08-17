class Solution {
public:
    int totalmoney(vector<int>& nums,int i,int j){
        int s=j-i+1;
        vector<int> dp(s,0);
        for(int k=0;k<s;k++){
            if(k==0) dp[k]=nums[i+k];
            else if(k==1) dp[k]=max(nums[i+(k-1)],nums[i+k]);
            else dp[k]=max(dp[k-1],nums[i+k]+dp[k-2]);
        }
        return dp[s-1];
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return nums[0];
        int a=totalmoney(nums,0,n-2);
        int b=totalmoney(nums,1,n-1);
        return max(a,b);
    }
};
