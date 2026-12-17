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
    int heightofbt(TreeNode* root, int &sum) {
        if (root == nullptr)
            return 0;

        int lh = max(0, heightofbt(root->left, sum));
        int rh = max(0, heightofbt(root->right, sum));

        sum = max(sum, root->val + lh + rh);

        return root->val + max(lh, rh);
    }
    int maxPathSum(TreeNode* root) {

        int sum = INT_MIN;

        heightofbt(root, sum);
        return sum;
    }
};