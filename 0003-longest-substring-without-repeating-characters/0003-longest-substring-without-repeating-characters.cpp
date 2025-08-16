class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left=0,right=0;
        int maxlength=0;
        map<char,int> m;
        int n=s.length();
        while(right<n){
            if(m.find(s[right])!=m.end() && m[s[right]]>=left){
                left=m[s[right]]+1;
            }
            m[s[right]]=right;
            maxlength=max(maxlength,right-left+1);
            right++;
        }
        return maxlength;
    }
};
