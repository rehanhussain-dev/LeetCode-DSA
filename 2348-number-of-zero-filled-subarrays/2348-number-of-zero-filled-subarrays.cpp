class Solution {
public:
    long long zeroFilledSubarray(vector<int>& nums) {
        long long number=0,streak=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                streak++;
                number+=streak;
            }else{
                streak=0;
            }
        }
        return number;
    }
};
