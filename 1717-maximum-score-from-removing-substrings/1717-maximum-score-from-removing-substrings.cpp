class Solution {
public:
    int maximumGain(string s, int x, int y) {
        char first='a',second='b';
        int score=0,high=x,low=y;
        string temp;
        if(y>x){
            first='b',second='a';
            high=y,low=x;
        }
        for(char c : s){
            if(!temp.empty() && temp.back()==first && c==second){
                temp.pop_back();
                score+=high;
            }else{
                temp.push_back(c);
            }
        }
        string temp2;
        for(char c : temp){
            if(!temp2.empty() && temp2.back()==second && c==first){
                temp2.pop_back();
                score+=low;
            }else{
                temp2.push_back(c);
            }
        }
        return score;
    }
};
