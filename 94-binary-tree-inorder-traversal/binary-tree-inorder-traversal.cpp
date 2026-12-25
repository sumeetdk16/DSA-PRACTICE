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
    vector<int> inorderTraversal(TreeNode* root) {

        if(root==nullptr) return {};

        vector<int> ans;

        TreeNode* curr = root;

        while (curr) {
            if (curr->left == nullptr) {
                ans.push_back(curr->val);
                curr = curr->right;
            } else {
                TreeNode* tmp = curr->left;
                while (tmp->right && tmp->right != curr) {
                    tmp = tmp->right;
                }

                if (tmp->right == nullptr) // asign thread
                {
                    tmp->right = curr;
                    curr = curr->left;
                } else {
                    tmp->right=nullptr;
                    ans.push_back(curr->val);
                    curr=curr->right;
                }
            }
        }

        return ans;
    }
};