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
    TreeNode* buildBtree(vector<int>& nums, int s, int e) {
        // base case
        if (s > e)
            return NULL; // invalid array last Node

        int mid = (s + e) / 2;
        int element = nums[mid];
        // create a node
        TreeNode* root = new TreeNode(element);

        //: L create left subtree
        root->left = buildBtree(nums, s, mid - 1);

        // N

        // R
        root->right = buildBtree(nums, mid + 1, e);
        return root;
    }
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        int s = 0;
        int e = nums.size() - 1;

        return buildBtree(nums, s, e);
    }
};