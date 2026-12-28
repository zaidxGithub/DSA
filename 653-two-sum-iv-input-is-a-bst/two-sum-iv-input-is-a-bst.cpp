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
    bool solve(TreeNode* root, unordered_map<int, int> mpp, int k) {
        if (root == NULL) {
            return false;
        }

        // base case

        int nodeToFind = k - root->val;
        if (mpp.find(nodeToFind) != mpp.end() &&  nodeToFind!=root->val) {
            // value exists

            return true;
        }

        // recurions baki solce karega
        bool leftAns = solve(root->left, mpp, k);
        bool rightAns = solve(root->right, mpp, k);
        return leftAns || rightAns;
    }

    void storeInMap(TreeNode* root, unordered_map<int, int>& mpp) {
        if (root == NULL) {
            return;
        }

        int element = root->val;
        mpp[element] = element;

        // remaingn recurison store karega

        storeInMap(root->left, mpp);
        storeInMap(root->right, mpp);
    };
    bool findTarget(TreeNode* root, int k) {

        unordered_map<int, int> mpp;

        // /store all the nodes in the map
        storeInMap(root, mpp);
        return solve(root, mpp, k);
    }
};