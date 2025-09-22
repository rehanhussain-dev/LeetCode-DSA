class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        unordered_map<int,int> m;
        for(int val : nums){
            m[val]++;
        }
        int maxf=0;
        for(auto p : m){
            maxf=max(maxf,p.second);
        }
        int count=0;
        for(auto p : m){
            if(p.second==maxf) count+=maxf;
        }
        return count;
    }
};
