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

    void createMapping(vector<int>& inorder,
                       map<int, int>& nodeToIndex,
                       int n) {
        for(int i = 0; i < n; i++) {
            nodeToIndex[inorder[i]] = i;
        }
    }

    TreeNode* solve(vector<int>& inorder,
                    vector<int>& postorder,
                    int& index,
                    int inorderStart,
                    int inorderEnd,
                    int n,
                    map<int, int>& nodeToIndex) {

        // Base Case
        if(index < 0 || inorderStart > inorderEnd) {
            return NULL;
        }

        int element = postorder[index--];
        TreeNode* root = new TreeNode(element);

        int pos = nodeToIndex[element];

        // IMPORTANT: Right first, then Left
        root->right = solve(inorder, postorder,
                            index,
                            pos + 1,
                            inorderEnd,
                            n,
                            nodeToIndex);

        root->left = solve(inorder, postorder,
                           index,
                           inorderStart,
                           pos - 1,
                           n,
                           nodeToIndex);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder,
                        vector<int>& postorder) {

        int n = inorder.size();
        int postIndex = n - 1;

        map<int, int> nodeToIndex;
        createMapping(inorder, nodeToIndex, n);

        return solve(inorder,
                     postorder,
                     postIndex,
                     0,
                     n - 1,
                     n,
                     nodeToIndex);
    }
};