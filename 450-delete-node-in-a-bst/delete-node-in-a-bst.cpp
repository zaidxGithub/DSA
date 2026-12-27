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

     int getMax(TreeNode*root){
        if(root==NULL) return -1;
        //max value is alwaus in the right parrt

        while(root->right!=NULL){
            root=root->right;
        }
        return root->val;
     }
    TreeNode* deleteNode(TreeNode* root, int key) {

        //base case
        if(root==NULL)return NULL;
        if(root->val==key){
            //delete this Node


            //4 cases
            //  case 0  child \leafNode 
            if(root->left==NULL && root->right==NULL){
                // we are on leaf node
                TreeNode*temp=root;
                delete temp;
                return NULL;
            }


            //  case 1  child \ left

            if(root->left!=NULL && root->right==NULL){
                TreeNode*temp=root;
                TreeNode*child=root->left;
                temp->left=NULL;
                delete temp;
                return child;

            }
            //  case 1  child \right 
              if(root->left==NULL && root->right!=NULL){
                TreeNode*temp=root;
                TreeNode*child=root->right;
                temp->right=NULL;
                delete temp;
                return child;

            }


            //  case 2  child both 
            if(root->left!=NULL && root->right!=NULL){
                //case -> root ke left se max value lao ,
                // max value ko replace kardo current root ki value se
                // delete kardo wo max replaced value from the tree

                int replaceValue=getMax(root->left);
                root->val=replaceValue;
                //call the deleye func
               root->left=deleteNode(root->left,replaceValue);
                return root;

            }
        }else{
            //we have to serach the key first

            if(key>root->val){
                root->right=deleteNode(root->right,key);

            }else{
                root->left=deleteNode(root->left,key);
            }

        }
        return root;
        
    }
};