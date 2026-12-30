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
    void solve(TreeNode* root, vector<int>& ans) {
        if (root == NULL)
            return;

        solve(root->left, ans);
        ans.push_back(root->val);
        solve(root->right, ans);
    };

    int getMinimumDifference(TreeNode* root) {
        vector<int> arr;
        solve(root, arr);
        // anser has Inorder traversal of the tree that is sorted

        // min absolute differece would be always between any two djacent
        // elements inthe array
        int minDiff = INT_MAX;
        for (int i = 1; i < arr.size(); i++) {

            int diff = abs(arr[i] - arr[i - 1]);

            minDiff = min(minDiff, diff);
        }
        return minDiff;
    }
};