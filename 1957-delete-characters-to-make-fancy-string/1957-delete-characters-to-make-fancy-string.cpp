class Solution {
public:
    string makeFancyString(string s) {
        string ans;
        int n=s.size();
        int j=0;
        for(int i=0;i<n;i++){
            if(i<2){
                ans.push_back(s[i]);
                j++;
            }else{
                if(ans[j-2]==ans[j-1] && ans[j-1]==s[i]){
                    continue;
                }else{
                    ans.push_back(s[i]);
                    j++;
                }
            }
        }
        return ans;
    }
};
