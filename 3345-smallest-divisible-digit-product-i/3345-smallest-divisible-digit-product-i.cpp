class Solution {
public:
    int smallestNumber(int n, int t) {
        for(int i=0;i<=(100-n);i++){
            int num=n+i;
            int prod=1;
            int temp=num;
            while(temp>0){
                int rem=temp%10;
                prod*=rem;
                temp/=10;
            }
            if(prod%t==0) return num;
        }
        return -1;
    }
};
