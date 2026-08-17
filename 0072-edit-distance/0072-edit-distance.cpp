class Solution {
public:
    int minDistance(string word1, string word2) {
        int n=word1.size(),m=word2.size();
        vector<vector<int>> dp(n+1,vector<int>(m+1,0));
        dp[0][0]=0;
        for(int j=1;j<=m;j++){
            dp[0][j]=j;
        }
        for(int i=1;i<=n;i++){
            dp[i][0]=i;
        }
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                char c1=word1[i-1];
                char c2=word2[j-1];
                if(c1==c2){
                    dp[i][j]=dp[i-1][j-1];
                }else{
                    int insert=1+dp[i][j-1];
                    int replace=1+dp[i-1][j-1];
                    int del=1+dp[i-1][j];
                    dp[i][j]=min(del,min(insert,replace));
                }
            }
        }
        return dp[n][m];
    }
};
