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
    TreeNode* searchBST(TreeNode* root, int val) {

        if(root==NULL)return NULL;

        if(val==root->val){
            return root;
        }else{

            //right or left
            if(val>root->val){
                //search in right part
               return searchBST(root->right,val);

            }else{
                return searchBST(root->left,val);
            }
        }
        
    }
};