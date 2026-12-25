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


    void solve(TreeNode* root, int targetSum,int sum,vector<int>temp,vector<vector<int>>&ans){


        //base case
        if(root==NULL){
            //no path exist
            return;
        }

        // at curretn Node
        sum=sum+root->val;
        temp.push_back(root->val);

        //checking for base case
        if(root->left==NULL && root->right==NULL){
            // we are on the lead node
            if(sum==targetSum){
                //store the path in the ans
                ans.push_back(temp);
                return;
            }else{
                temp.pop_back();
                return;
            }
        }

        //for each subtree
        solve(root->left,targetSum,sum,temp,ans);
        solve(root->right,targetSum,sum,temp,ans);
    };
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        int sum=0;
        vector<int>temp;
        vector<vector<int>>ans;

        solve(root,targetSum,sum,temp,ans);
        return ans;
        
    }
};