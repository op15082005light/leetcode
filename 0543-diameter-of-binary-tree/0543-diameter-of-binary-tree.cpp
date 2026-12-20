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
public:int len=0;
    int lenght(TreeNode*  root,int h){
        if(!root)return 0;
         int left=lenght(root->left , h);
         int right=lenght(root->right , h);
         len=max(len,left+right);
         return max(left,right)+1;
    }
    int diameterOfBinaryTree(TreeNode* root) {
        if(!root)return 0;
        lenght(root,0);
        return len;








    }
};