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

   int maxDepth(TreeNode*root){
    if(root==NULL){
        return 0;
            }

        int leftHeight=maxDepth(root->left)+1;
        int rightHeight=maxDepth(root->right)+1;
        return max(leftHeight,rightHeight);
   }
    int diameterOfBinaryTree(TreeNode* root) {

        if(root==NULL){
            return 0;
        }

        //CASE1 :  dia is in the left+root+right subtree
        int op1=maxDepth(root->left)+maxDepth(root->right);
        //CSE 2 : dia is in the left subtree only
        int op2=diameterOfBinaryTree(root->left);
        //CSE 3 : dia is in the rigt subtree only
        int op3=diameterOfBinaryTree(root->right);

        int ans=max(op1,max(op2,op3));
        return ans;        
    }
};