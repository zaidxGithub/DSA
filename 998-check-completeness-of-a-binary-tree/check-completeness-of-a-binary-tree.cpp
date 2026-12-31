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
    bool isCompleteTree(TreeNode* root) {
        // logic
        // Level Order Traversal
        // if null ke bad element found than not->CBT
        // if null ke bad nothing found than ->CBT

        queue<TreeNode*> q;
        q.push(root);
        bool nullFound=false;

        while (!q.empty()) {

            TreeNode* front = q.front();
            q.pop();


            if (front == NULL) {
                // not a valid node
                nullFound = true;

            } else {
                // a valid node
                //  if we are on valid node and node before this was null then
                //  not a CBT
                if (nullFound) {
                    return false;
                }
                q.push(front->left);  // left child
                q.push(front->right); // right child
            }
        }

        return true;
        // kabhi null ke bad node milehi nahi
    }
};