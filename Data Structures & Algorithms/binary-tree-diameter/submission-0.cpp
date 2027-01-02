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
   private:
    int height(TreeNode* root, int& ans) {
        if (root == nullptr) {
            return 0;
        }

        int l = height(root->left, ans);
        int r = height(root->right, ans);

        ans = max(ans, l + r);

        return max(l, r) + 1;
    }

   public:
    int diameterOfBinaryTree(TreeNode* root) {
        if (root == nullptr) {
            return 0;
        }

        int ans = 0;

        height(root, ans);
        return ans;
    }
};
