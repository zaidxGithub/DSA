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
    void solve(TreeNode* root, int low, int high, int& sum) {
        // base case
        if (root == NULL) {
            return;
        }

        // valid case to include

        if (root->val >= low && root->val <= high) {
            sum = sum + root->val;
        }

        //  leftcall and right call

        // 2conditions hai
        // 1->
        if (root->val >= low) {
            // means all the values in left are also smaller than no need to go
            // left , go right
            solve(root->left, low, high, sum);
        }
        if (root->val <= high) {
            // yani right me aur badi values hai left jao
            solve(root->right, low, high, sum);
        }
    }
    int rangeSumBST(TreeNode* root, int low, int high) {
        int sum = 0;
        solve(root, low, high, sum);
        return sum;
    }
};