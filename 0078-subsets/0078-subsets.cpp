class Solution {
public:
    void getans(vector<int> &nums,int idx,vector<int>& ans,vector<vector<int>> &sub){
        if(idx==nums.size()){
            sub.push_back(ans);
            return;
        }    
        ans.push_back(nums[idx]);
        getans(nums,idx+1,ans,sub);
        ans.pop_back();
        getans(nums,idx+1,ans,sub);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>ans;
        vector<vector<int>> sub;
        getans(nums,0,ans,sub);
        return sub;
    }
};
