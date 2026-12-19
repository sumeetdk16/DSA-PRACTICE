/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    void rightview(TreeNode* root, int lvl, vector<int>& ans) {
        if (root == nullptr)
            return;

        if (lvl == ans.size())
            ans.push_back(root->val);         // root
        rightview(root->right, lvl + 1, ans); // right
        rightview(root->left, lvl + 1, ans);  // left
    }
    vector<int> rightSideView(TreeNode* root) {
        if (root == nullptr)
            return {};

        vector<int> ans;
        rightview(root, 0, ans);

        return ans;
    }
};