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
bool checkleft(TreeNode*root,int parent){
   if(root==NULL)return true;

   if(root->val >= parent){
    return false;

   }
   //baki recusrton karega
   bool leftST=checkleft(root->left,parent);
   bool rightST=checkleft(root->right,parent);

   return leftST&& rightST;

}

bool checkRight(TreeNode*root,int parent){
   if(root==NULL)return true;

   if(root->val <= parent){
    return false;

   }
   //baki recusrton karega
   bool leftST=checkRight(root->left,parent);
   bool rightST=checkRight(root->right,parent);

   return leftST&& rightST;
   
};
    bool isValidBST(TreeNode* root) {
         
     if(root==NULL) return true;
//   1 case mera
     bool leftAns=checkleft( root->left,root->val);
     bool rightAns=checkRight(root->right,root->val);

     //baki recurson 

     bool leftST=isValidBST(root->left);
     bool rightST=isValidBST(root->right);

     return leftAns && rightAns &&leftST && rightST;


    }
};