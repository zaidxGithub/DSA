/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        
        // base cases
        if(root==NULL){
            return NULL;
        }
        if(root==p){
            return p;
        }
        if(root==q){
            return q;
        }

        //current Node ke liye

        //check for left subtree and right subtree

        TreeNode*left=lowestCommonAncestor(root->left,p,q);
        TreeNode*right=lowestCommonAncestor(root->right,p,q);

        //cases

         
         if(left==NULL && right==NULL) return NULL;

         else if(left!=NULL && right==NULL){
            return left;
         }

         else if(right!=NULL && left==NULL){
            return right;
         }
         else{
            return root;

         }

         //main case jub current node pe p and q return hoke aaye

        //  if(left!=NULL && right!=NULL ) 
       
    }
};