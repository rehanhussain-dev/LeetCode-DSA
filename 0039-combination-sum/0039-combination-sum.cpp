class Solution {
public:
    void getans(int idx,int target,vector<vector<int>> &ans,vector<int> &ds,vector<int> &arr){
        if(target==0) {
            ans.push_back(ds);
            return;
        }
        if(idx==arr.size()){
            return;
        }
        if(arr[idx]<=target){
            ds.push_back(arr[idx]);
            getans(idx,target-arr[idx],ans,ds,arr);
            ds.pop_back();
        }
        getans(idx+1,target,ans,ds,arr);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> ds;
        getans(0,target,ans,ds,candidates);
        return ans;
    }
};
