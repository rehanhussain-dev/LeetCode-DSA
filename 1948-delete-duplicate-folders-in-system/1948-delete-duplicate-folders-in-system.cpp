class Solution {
    struct TrieNode {
        unordered_map<string, TrieNode*> children;
        bool deleted = false;
    };

    TrieNode* root = new TrieNode();
    unordered_map<string, vector<TrieNode*>> subtreeMap;

public:
    vector<vector<string>> deleteDuplicateFolder(vector<vector<string>>& paths) {
        // Step 1: Build the Trie
        for (auto& path : paths) {
            TrieNode* node = root;
            for (string& folder : path) {
                if (!node->children.count(folder)) {
                    node->children[folder] = new TrieNode();
                }
                node = node->children[folder];
            }
        }

        // Step 2: Serialize the Trie and find duplicates
        serialize(root);

        // Step 3: Mark duplicates as deleted
        for (auto& [_, nodes] : subtreeMap) {
            if (nodes.size() > 1) {
                for (auto* node : nodes) {
                    node->deleted = true;
                }
            }
        }

        // Step 4: Collect remaining folder paths
        vector<vector<string>> result;
        vector<string> currentPath;
        dfs(root, currentPath, result);
        return result;
    }

private:
    string serialize(TrieNode* node) {
        if (node->children.empty()) return "";

        vector<pair<string, string>> subtrees;
        for (auto& [name, child] : node->children) {
            subtrees.push_back({name, serialize(child)});
        }

        sort(subtrees.begin(), subtrees.end()); // ensure consistent hash
        string key;
        for (auto& [name, childStr] : subtrees) {
            key += "(" + name + childStr + ")";
        }

        subtreeMap[key].push_back(node);
        return key;
    }

    void dfs(TrieNode* node, vector<string>& path, vector<vector<string>>& result) {
        for (auto& [name, child] : node->children) {
            if (!child->deleted) {
                path.push_back(name);
                result.push_back(path); // collect valid path
                dfs(child, path, result);
                path.pop_back();
            }
        }
    }
};
