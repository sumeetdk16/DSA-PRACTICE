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
    TreeNode* build(vector<int>& inorder, int instart, int inend,
                    vector<int>& postorder, int pstart, int pend,
                    unordered_map<int, int>& mpp) {

        if (instart > inend || pstart > pend)
            return nullptr;

        TreeNode* root = new TreeNode(postorder[pend]);

        int inroot = mpp[root->val];
        int numsleft = inroot - instart;

        root->left = build(inorder, instart, inroot - 1, postorder, pstart,
                           pstart + numsleft - 1, mpp);
        root->right = build(inorder, inroot + 1, inend, postorder,
                            pstart + numsleft, pend - 1, mpp);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {

        if (inorder.size() != postorder.size())
            return nullptr;

        unordered_map<int, int> mpp;
        for (int i = 0; i < inorder.size(); i++)
            mpp[inorder[i]] = i;

        TreeNode* root = build(inorder, 0, inorder.size() - 1, postorder, 0,
                               postorder.size() - 1, mpp);
        return root;
    }
};