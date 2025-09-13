class Solution {
public:
    int maxFreqSum(string s) {
        map<char,int> vowels;
        map<char,int> consonants;
        int maxvowelf=0,maxconstf=0;
        int n=s.size();
        for(int i=0;i<n;i++){
            if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'){
                vowels[s[i]]++;
            }else{
                consonants[s[i]]++;
            }
        }
        for(auto pair : vowels){
            maxvowelf=max(maxvowelf,pair.second);
        }
        for(auto pair : consonants){
            maxconstf=max(maxconstf,pair.second);
        }
        return maxvowelf+maxconstf;
    }
};
