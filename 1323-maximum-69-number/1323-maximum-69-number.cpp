class Solution {
public:
    int maximum69Number (int num) {
        int ans=0;
        vector<int> ansarr;
        while(num>0){
            int rem=num%10;
            ansarr.push_back(rem);
            num/=10;
        }
        reverse(ansarr.begin(),ansarr.end());
        for(int i=0;i<ansarr.size();i++){
            if(ansarr[i]==6){
                ansarr[i]=9;
                break;
            }
        }
        for(int val : ansarr){
            ans=ans*10+val;
        }
        return ans;
    }
};
