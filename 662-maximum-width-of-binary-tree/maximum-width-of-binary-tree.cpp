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
    int widthOfBinaryTree(TreeNode* root) {

        if (root == nullptr)
            return 0;

        int maxi = 1;

        queue<pair<TreeNode*, int>> q; // node indx no

        q.push({root, 0});

        while (!q.empty()) {

            int size = q.size();
            int minindx = q.front().second;

            int first, last; // to find diff

            for (int i = 0; i < size; i++) {

                auto it = q.front();
                q.pop();

                int currindx = it.second - minindx;

                if (i == 0)
                    first = it.second; // || currindx

                if (i == size - 1)
                    last = it.second; // || currindx

                if (it.first->left)
                    q.push({it.first->left, (long long)2 * currindx + 1});

                if (it.first->right)
                    q.push({it.first->right, (long long)2 * currindx + 2});
            }

            maxi = max(maxi, last - first + 1);
        }

        return maxi;
    }
};