class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int l=0,r=0,zerocount=0,maxlen=0;
        int n=nums.size();
        while(r<n){
            if(nums[r]==0) zerocount++;
            while(zerocount>k){
                if(nums[l]==0) zerocount--;
                l++;
            }
            maxlen=max(maxlen,r-l+1);
            r++;
        }
        return maxlen;
    }
};
