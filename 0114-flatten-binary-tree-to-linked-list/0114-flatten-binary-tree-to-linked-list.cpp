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
    void flatten(TreeNode* root) {

        TreeNode* curr = root;

        while(curr != NULL) {

            if(curr->left) {

                // Find predecessor
                TreeNode* pred = curr->left;

                while(pred->right) {
                    pred = pred->right;
                }

                // Connect predecessor's right
                // to current node's right subtree
                pred->right = curr->right;

                // Move left subtree to right
                curr->right = curr->left;
            }

            curr = curr->right;
        }

        // Make all left pointers NULL
        curr = root;

        while(curr != NULL) {
            curr->left = NULL;
            curr = curr->right;
        }
    }
};