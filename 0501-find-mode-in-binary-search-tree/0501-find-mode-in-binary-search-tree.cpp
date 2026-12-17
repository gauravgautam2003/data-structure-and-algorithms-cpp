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
private:
    TreeNode* prev = nullptr;
    int count = 0;
    int maxCount = 0;
    vector<int> modes;

    void inorder(TreeNode* root) {
        if (!root) return;

        inorder(root->left);

        // Update frequency count
        if (prev != nullptr && prev->val == root->val) {
            count++;
        } else {
            count = 1;
        }

        // Update modes list
        if (count > maxCount) {
            maxCount = count;
            modes = {root->val};
        } else if (count == maxCount) {
            modes.push_back(root->val);
        }

        prev = root;

        inorder(root->right);
    }

public:
    vector<int> findMode(TreeNode* root) {
        inorder(root);
        return modes;
    }
};