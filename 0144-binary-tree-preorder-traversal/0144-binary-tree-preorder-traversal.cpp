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
//Morris Traversal
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int>res;
        TreeNode* curr = root;
        while(curr != NULL){
            //no left child
            if(curr->left == NULL){
                res.push_back(curr->val);
                curr = curr->right;
            }
            else{
                //find predecessor
                TreeNode* prev = curr->left;
                while(prev->right != NULL && prev->right != curr){
                    prev = prev->right;
                }
                //find visit;
                if(prev->right == NULL){
                    res.push_back(curr->val);
                    prev->right = curr;
                    curr = curr->left;

                }
                //second visit
                else{
                    prev->right = NULL;
                    curr = curr->right;
                }
            }
        }
        return res;
        
    }
};