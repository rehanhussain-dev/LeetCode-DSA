class Solution {
public:
    void getans(vector<vector<int>> &ans,vector<int> &candidates,vector<int> &temp,int target,int idx){
       if(target==0){
            ans.push_back(temp);
            return;
       }
       if(target<0 || idx>=candidates.size()){
            return;
       }
       for(int i=idx;i<candidates.size();i++){
            if(i>idx && candidates[i-1]==candidates[i]){
                continue;
            }
            temp.push_back(candidates[i]);
            getans(ans,candidates,temp,target-candidates[i],i+1);
            temp.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> temp;
        sort(candidates.begin(),candidates.end());
        getans(ans,candidates,temp,target,0);
        return ans;
    }
};
