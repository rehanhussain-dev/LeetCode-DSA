class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n=cardPoints.size();
        int l=0,r=n-1;
        int points=0;
        int maxpoints=0;
        while(l<k){
            points+=cardPoints[l];
            l++;
        }
        l--;
        maxpoints=max(maxpoints,points);
        while(l>=0){
            points-=cardPoints[l];
            l--;
            points+=cardPoints[r];
            r--;
            maxpoints=max(maxpoints,points);
        }
        return maxpoints;
    }
};
