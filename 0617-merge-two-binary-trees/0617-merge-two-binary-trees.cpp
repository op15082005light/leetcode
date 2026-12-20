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
    void marge(TreeNode* root1, TreeNode* root2, TreeNode* & ans){
        if(root1==nullptr && root2==nullptr){
            ans=nullptr;
        return;}
        if(root1==nullptr){
            ans=root2;
            return ;
        }
        if(root2==nullptr){
            ans=root1;
            return ;
        }
        ans =new TreeNode(root1->val+root2->val);
    marge(root1->left,root2->left,ans->left);
    ans->val=root1->val+root2->val;
    marge(root1->right,root2->right,ans->right);}
   
    TreeNode* mergeTrees(TreeNode* root1, TreeNode* root2) {
        TreeNode * ans= new TreeNode();
        if(root1==nullptr && root2==NULL)return root1;
        if(root1==nullptr)return root2;
        if(root2==nullptr)return root1;

        ans->val=root1->val+root2->val;
    marge(root1,root2,ans);
        return ans;
    }
};