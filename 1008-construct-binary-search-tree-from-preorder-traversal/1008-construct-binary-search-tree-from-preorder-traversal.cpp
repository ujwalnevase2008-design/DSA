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
    void BST(vector<int>& preorder,TreeNode* root,int k){
        if(k >= preorder.size()) return ;
        TreeNode* node = new TreeNode(preorder[k]);
        TreeNode* node1 = root;
        while(true){
            if(node1->val < preorder[k]){
                if(node1->right != NULL){
                    node1 = node1->right;
                }
                else{
                    node1->right = node;
                    break;
                }
            }
            else{
                if(node1->left != NULL){
                    node1 = node1->left;
                }
                else{
                    node1->left = node;
                    break;
                }
            }
        }
        BST(preorder,root,k+1);
    }
public:
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        //your code goes here
        TreeNode* root = new TreeNode(preorder[0]);
        BST(preorder,root,1);
        return root;
    }
};