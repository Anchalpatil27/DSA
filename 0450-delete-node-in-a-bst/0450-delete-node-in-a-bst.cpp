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
TreeNode* findMin(TreeNode* root){
    while(root->left != NULL)
        root = root->left;
        return root;
    
}
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root == NULL)
          return NULL;

        //search
        if(key < root->val){
            root->left = deleteNode(root->left,key);
        } 
        else if(key > root->val){
            root->right = deleteNode(root->right,key);
        } 
        else{
            //case 1: leaf Node
            if(root->left == NULL && root->right == NULL){
                delete root;
                return NULL;
            }
            //case 2: only right child
            if(root->left == NULL){
                TreeNode* temp = root->right;
                delete root;
                return temp;
            }
            //case 2: only left child
            if(root->right == NULL){
                TreeNode* temp = root->left;
                delete root;
                return temp;
            }
            //case 3 : two children
            TreeNode* temp = findMin(root->right);
            root->val = temp->val;
            root->right = deleteNode(root->right,temp->val);
        }
        return root;
        
    }
};