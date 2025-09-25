class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        stack<int> st;
        vector<int> prevsmaller(n,-1);
        vector<int> nextsmaller(n,-1);
        int ans=0,maxarea=0;
        for(int i=0;i<n;i++){
            while(!st.empty() && heights[st.top()]>=heights[i]){
                st.pop();
            }
            if(!st.empty()){
                prevsmaller[i]=st.top();
            }
            st.push(i);
        }
        st=stack<int>();
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && heights[st.top()]>=heights[i]){
                st.pop();
            }
            if(!st.empty()){
                nextsmaller[i]=st.top();
            }
            st.push(i);
        }
        for(int i=0;i<n;i++){
            if(nextsmaller[i]==-1) nextsmaller[i]=n;
            ans=heights[i]*(nextsmaller[i]-prevsmaller[i]-1);
            maxarea=max(ans,maxarea);
        }
        return maxarea;
    }
};
