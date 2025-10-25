class Solution {
public:
    int totalMoney(int n) {
        int amt=0;
        int sav=1;
        int curr=1;
        for(int i=1;i<=n;i++){
            if((i%7==1)&&(i!=1)){
                sav++;
                curr=sav;
            }
            amt+=curr;
            curr++;
        }
        return amt;
    }
};
