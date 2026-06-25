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
//iterative approach
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int>ans;
        stack<TreeNode*>st;
        TreeNode* curr = root;
        TreeNode* lastVisited = NULL;
        while(curr != NULL || !st.empty()){
            //go as left as possible;
            while(curr != NULL){
                st.push(curr);
                curr = curr->left;
            }
            TreeNode* temp = st.top();
            //if right subtree exists and is not processed yet
            if(temp->right != NULL && lastVisited != temp->right){
                curr = temp->right;
            }
            else{
                ans.push_back(temp->val);
                lastVisited = temp;
                st.pop();
            }
        }
        return ans;
        
    }
};