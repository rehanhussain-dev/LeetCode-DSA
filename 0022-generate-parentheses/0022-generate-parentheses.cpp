class Solution {
public:
    void getans(int op,int cp,int n,string &temp,vector<string> &ans){
        if(op==n && cp==n) {
            ans.push_back(temp);
            return;
        }
        if(op<n){
            temp.push_back('(');
            getans(op+1,cp,n,temp,ans);
            temp.pop_back();
        }
        if(cp<op){
            temp.push_back(')');
            getans(op,cp+1,n,temp,ans);
            temp.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        int op=0,cp=0;
        string temp;
        vector<string> ans;
        getans(op,cp,n,temp,ans);
        return ans;
    }
};
