class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        string ans;
        for(string w : words){
            int sum=0;
            for(char c : w){
                int idx=c - 'a';
                sum+=weights[idx];
            }
            char ch='a'+(26-(sum%26))-1;
            ans.push_back(ch);
        }
        return ans;
    }
};
