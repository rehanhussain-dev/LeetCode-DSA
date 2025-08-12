class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string common=strs[0];
        for(int i=1;i<strs.size();i++){
            int j=0;
            while(j<strs[i].length() && j<common.length()){
                if(common[j]==strs[i][j]){
                    j++;
                }else{
                    break;
                }
            }
            common=common.substr(0,j);
        }
        return common;
    }
};
