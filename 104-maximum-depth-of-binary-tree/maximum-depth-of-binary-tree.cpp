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
    int maxDepth(TreeNode* root) {

        //Base case
        if(root==NULL) return 0;

        int leftHeight=maxDepth(root->left) +1;
        int rightHeight=maxDepth(root->right) + 1;

        int maxHeight=max(leftHeight,rightHeight);
        return maxHeight;
        
    }
};