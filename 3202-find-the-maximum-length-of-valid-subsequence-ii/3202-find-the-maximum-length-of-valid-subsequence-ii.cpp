class Solution {
public:
    int maximumLength(vector<int>& nums, int k) {
        int n = nums.size();
        if (n < 2) return n;
        
        int maxLength = 1;
        
        // For each target sum remainder
        for (int targetSum = 0; targetSum < k; targetSum++) {
            vector<int> dp(k, 0);
            
            for (int num : nums) {
                int remainder = ((num % k) + k) % k;
                int prevRemainder = ((targetSum - remainder) % k + k) % k;
                
                dp[remainder] = max(dp[remainder], dp[prevRemainder] + 1);
                maxLength = max(maxLength, dp[remainder]);
            }
        }
        
        return maxLength;
    }
};
