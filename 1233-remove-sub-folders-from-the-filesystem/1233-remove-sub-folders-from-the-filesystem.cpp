class Solution {
public:
    vector<string> removeSubfolders(vector<string>& folder) {
        sort(folder.begin(), folder.end());
        vector<string> ans;
        string prev;
        for (const string& f : folder) {
            // if prev is non-empty and f starts with "prev/" then it's a sub-folder
            if (!prev.empty() && f.rfind(prev, 0) == 0 && f.size() > prev.size() && f[prev.size()] == '/')
                continue;
            ans.push_back(f);
            prev = f;
        }
        return ans;
    }
};
