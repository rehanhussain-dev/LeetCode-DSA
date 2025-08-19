class Solution {
public:
 bool possible(int mid,int h, vector<int> piles){
            long long rh=0;
            for(int i=0;i<piles.size();i++){
                rh+=(piles[i]+mid-1)/mid;
            }
            return rh<=h;
        }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1,high=1e9,mid;
      
        while(low<=high){
            mid=(low+high)/2;
            if(possible(mid,h,piles)){
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        return low;
    }
};
