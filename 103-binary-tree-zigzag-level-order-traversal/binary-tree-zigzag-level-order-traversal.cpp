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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {

        vector<vector<int>> ans;
        if (root == nullptr)
            return ans;

        queue<TreeNode*> q;
        q.push(root);
        bool flag = 1;

        while (!q.empty()) {
            int size = q.size();
            vector<int> lvl(size,0);

            for (int i = 0; i < size; i++) {
                TreeNode* node = q.front();
                q.pop();

                // if (flag)
                //     lvl[i] = node->val;
                // else
                //     lvl[size - i - 1] = node->val;

                int indx = (flag) ? i : (size - i - 1);
                lvl[indx]=node->val;

                if (node->left)
                    q.push(node->left);
                if (node->right)
                    q.push(node->right);
            }
            flag=!flag;
            ans.push_back(lvl);
        }

        return ans;
    }
};