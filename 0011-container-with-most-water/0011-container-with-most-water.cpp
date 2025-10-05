class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int water=0,maxwater=0;
        int l=0,r=n-1;
        while(l<r){
            water=min(height[l],height[r])*(r-l);
            maxwater=max(water,maxwater);
            if(height[l]<height[r]) l++;
            else r--;
        }
        return maxwater;
    }
};
