class Solution {
public:
    int subarrayBitwiseORs(vector<int>& arr) {
        unordered_set<int> result;         
        set<int> curr, next;               

        for (int num : arr) {
            next = {num};  

            for (int x : curr) {
                next.insert(num | x);  
            }

            curr = next;

            result.insert(curr.begin(), curr.end());  
        }

        return result.size();
    }
};
