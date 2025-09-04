class Solution {
public:
    int findClosest(int x, int y, int z) {
        int distx=z-x;
        int disty=z-y;
        if(distx<0) distx=-distx;
        if(disty<0) disty=-disty;
        if(distx<disty) return 1;
        if(distx>disty) return 2;
        if(distx==disty) return 0;
        return -1;
    }
};
