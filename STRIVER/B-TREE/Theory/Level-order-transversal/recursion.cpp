class Solution {
private:
    void traverse(TreeNode* node, int level, vector<vector<int>>& ans) {
        if (node == nullptr) return;

        // If this is the first time reaching this depth, create a new inner vector
        if (level == ans.size()) {
            ans.push_back({});
        }

        // Add current node's value to its corresponding depth bucket
        ans[level].push_back(node->val);

        // Recurse left first, then right (preserves left-to-right order per level)
        traverse(node->left, level + 1, ans);
        traverse(node->right, level + 1, ans);
    }

public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        traverse(root, 0, ans);
        return ans;
    }
};