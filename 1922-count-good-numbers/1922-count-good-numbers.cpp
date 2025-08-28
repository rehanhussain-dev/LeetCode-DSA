#define mod 1000000007
class Solution {
public:
    long getans(int x,long long p){
        if(p==0) return 1;
        long long half=getans(x,p/2);
        if(p%2==0) return ((half*half)%mod);
        else return ((half*half*x)%mod);
    }
    int countGoodNumbers(long long n) {
       long long oddplaces=n/2;
       long long evenplaces=(n/2+n%2);
       return getans(4,oddplaces)*getans(5,evenplaces) %mod; 
    }
};
