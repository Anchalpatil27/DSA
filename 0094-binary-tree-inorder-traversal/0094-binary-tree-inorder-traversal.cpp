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
//iterative traversal
    vector<int> inorderTraversal(TreeNode* root) {

        vector<int> ans;
        stack<TreeNode*> st;
        TreeNode* curr = root;

        while(curr != NULL || !st.empty()) {

            // Step 1: Go to the leftmost node
            while(curr != NULL) {
                st.push(curr);
                curr = curr->left;
            }

            // Step 2: Process top node
            curr = st.top();
            st.pop();

            ans.push_back(curr->val);

            // Step 3: Move to right subtree
            curr = curr->right;
        }

        return ans;
    }
};