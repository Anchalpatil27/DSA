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
    vector<int> postorderTraversal(TreeNode* root) {

        vector<int> res;
        TreeNode* curr = root;

        while(curr != NULL) {

            // Same as Morris Preorder:
            // if no subtree exists, visit node and move ahead
            //
            // PREORDER:
            // if(curr->left == NULL)
            // {
            //     res.push_back(curr->val);
            //     curr = curr->right;
            // }
            //
            // POSTORDER:
            // We generate Root -> Right -> Left
            if(curr->right == NULL) {

                res.push_back(curr->val);
                curr = curr->left;
            }
            else {

                // PREORDER:
                // TreeNode* pred = curr->left;
                //
                // POSTORDER:
                // Mirror image, so use right subtree
                TreeNode* pred = curr->right;

                // PREORDER:
                // Find rightmost node in left subtree
                // while(pred->right && pred->right != curr)
                //
                // POSTORDER:
                // Find leftmost node in right subtree
                while(pred->left != NULL &&
                      pred->left != curr) {

                    pred = pred->left;
                }

                // First visit
                if(pred->left == NULL) {

                    // PREORDER:
                    // Visit root before going left
                    //
                    // POSTORDER:
                    // Visit root before going right
                    // (creating Root -> Right -> Left)
                    res.push_back(curr->val);

                    // PREORDER:
                    // pred->right = curr;
                    //
                    // POSTORDER:
                    // Create thread using LEFT pointer
                    pred->left = curr;

                    // PREORDER:
                    // curr = curr->left;
                    //
                    // POSTORDER:
                    // Move to right subtree
                    curr = curr->right;
                }

                // Second visit
                else {

                    // PREORDER:
                    // pred->right = NULL;
                    // curr = curr->right;
                    //
                    // POSTORDER:
                    // Remove thread
                    pred->left = NULL;

                    // Move to left subtree
                    curr = curr->left;
                }
            }
        }

        // We currently have:
        // Root -> Right -> Left
        //
        // Example:
        // 1 3 2
        //
        // Reverse it to get:
        // Left -> Right -> Root
        // 2 3 1

        reverse(res.begin(), res.end());

        return res;
    }
};