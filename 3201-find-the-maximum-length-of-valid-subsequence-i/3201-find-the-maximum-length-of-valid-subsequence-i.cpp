class Solution {
public:
    int maximumLength(vector<int>& nums) {
        int n = nums.size();
        
        // Case 1: All elements have same parity
        int evenCount = 0, oddCount = 0;
        for (int num : nums) {
            if (num % 2 == 0) evenCount++;
            else oddCount++;
        }
        int maxSameParity = max(evenCount, oddCount);
        
        // Case 2: Alternating parity
        int maxAlt = 1;
        if (n > 1) {
            // Try starting with even
            int altEven = 1;
            bool expectOdd = (nums[0] % 2 == 0);
            for (int i = 1; i < n; i++) {
                if ((nums[i] % 2 == 1) == expectOdd) {
                    altEven++;
                    expectOdd = !expectOdd;
                }
            }
            
            // Try starting with odd
            int altOdd = 1;
            expectOdd = (nums[0] % 2 == 1);
            for (int i = 1; i < n; i++) {
                if ((nums[i] % 2 == 0) == expectOdd) {
                    altOdd++;
                    expectOdd = !expectOdd;
                }
            }
            
            maxAlt = max(altEven, altOdd);
        }
        
        return max(maxSameParity, maxAlt);
    }
};
