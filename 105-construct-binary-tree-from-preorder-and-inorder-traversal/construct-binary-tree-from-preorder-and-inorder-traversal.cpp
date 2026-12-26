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
    int getIndex(int element, vector<int> inorder) {
        for (int i = 0; i < inorder.size(); i++) {
            if (element == inorder[i]) {
                return i;
            }
        }
        return -1;
    };
    TreeNode* solve(vector<int>& preorder, vector<int>& inorder,
                    int& preOrderIndex, int inOrderStartIndex,
                    int inOrderEndIndex) {

        // base case

        if (preOrderIndex >= preorder.size()) {
            return NULL;
        }

        if (inOrderStartIndex > inOrderEndIndex)
            return NULL;
        // preOrder element ko search root node banaio

        int element = preorder[preOrderIndex];
        preOrderIndex++; // new elemet ke liye
        TreeNode* root = new TreeNode(element);

        // find the curr element in inorder

        int crrEleIndexinInOrder = getIndex(element, inorder);

        // recurion baki join kardega subtree for left and right

        root->left = solve(preorder, inorder, preOrderIndex, inOrderStartIndex,
                           crrEleIndexinInOrder - 1);
        root->right = solve(preorder, inorder, preOrderIndex,
                            crrEleIndexinInOrder+ 1, inOrderEndIndex);
        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {

        //
        int preOrderIndex = 0;
        int inOrderStartIndex = 0;
        int inOrderEndIndex = inorder.size() - 1;
        TreeNode* root = solve(preorder, inorder, preOrderIndex,
                               inOrderStartIndex, inOrderEndIndex);
        return root;
    }
};