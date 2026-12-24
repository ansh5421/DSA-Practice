/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool dfs(TreeNode* node, int& k, unordered_set<int>& set) {
        if (node == NULL) return false;

        if (set.contains(k - node->val)) return true;

        set.insert(node->val);

        return dfs(node->left, k, set) || dfs(node->right, k, set);
    }
    
    bool findTarget(TreeNode* root, int k) {
        unordered_set<int> set;
        return dfs(root, k, set);
    }
};
