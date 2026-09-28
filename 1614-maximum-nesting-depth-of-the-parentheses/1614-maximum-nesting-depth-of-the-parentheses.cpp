class Solution {
public:
    int maxDepth(string s) {
        int depth=0;
        int currdepth=0;
        for(char c : s){
            if(c == '('){
                currdepth++;
            }
            else if(c == ')'){
                currdepth--;
            }
            depth=max(depth,currdepth);
        }
        return depth;
    }
};
