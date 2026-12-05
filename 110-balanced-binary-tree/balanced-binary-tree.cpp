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
    int height(TreeNode* root)
    {
        if ( root == nullptr ) return 0 ;

        int leftTree = height(root->left) ;
        int rightTree = height(root->right) ;

        if ( abs(leftTree - rightTree) > 1 ) return -1 ;

        if ( leftTree == -1 || rightTree == -1 )  return -1 ;

        return max(leftTree , rightTree) + 1 ; 
    }
    bool isBalanced(TreeNode* root)
    {
        int rootHeight = height(root) ;
        if ( rootHeight == -1 ) return false ;
        else return true ;
    }
};