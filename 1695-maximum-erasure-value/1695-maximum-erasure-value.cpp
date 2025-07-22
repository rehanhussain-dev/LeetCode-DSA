class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        int left=0,right=0;
        int maxScore=0,currentSum=0;
        unordered_set<int> us;
        while(right<nums.size()){
            while(us.count(nums[right])){
                us.erase(nums[left]);
                currentSum-=nums[left];
                left++;
            }
            us.insert(nums[right]);
            currentSum+=nums[right];
            maxScore=max(maxScore,currentSum);
            right++;
        }
        return maxScore;
    }
};
