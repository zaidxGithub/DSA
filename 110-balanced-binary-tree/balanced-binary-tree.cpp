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
    int getHeight(TreeNode* root) {
        // base case
        if (root == NULL) {
            return 0;
        }

        int lDepth = getHeight(root->left);
        int rDepth = getHeight(root->right);
        int ans = max(lDepth, rDepth)+1;
        return ans;
    }
    bool isBalanced(TreeNode* root) {

        // A tree is balaced if for every node , left subtree height -eirght
        // subtree height <=1

        // base case
        if (root == NULL) {
            return true;
        }

        // curreent Node check
        // calculate the left height and right height

        int lh = getHeight(root->left);
        int rh = getHeight(root->right);
        int absDiff = abs(lh - rh);

        if (absDiff > 1) {
            // tree current Node is not balanced
            return false;
        } else {

            // trees current node is balanced

            bool leftSub = isBalanced(root->left);
            bool rightSub = isBalanced(root->right);

            return leftSub && rightSub;
        }
    }
};