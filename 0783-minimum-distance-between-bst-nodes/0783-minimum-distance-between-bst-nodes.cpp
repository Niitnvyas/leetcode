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
int distance(TreeNode* root,int &prev,int&ans){
    if(!root)
    return 0;
    distance(root->left,prev,ans);
    if(prev!=INT_MIN){
    ans = min(ans,root->val-prev);
    }
    prev = root->val;
    distance(root->right,prev,ans);
    
    return ans;
}
    int minDiffInBST(TreeNode* root) {
       int prev = INT_MIN;
       int ans = INT_MAX;
       distance(root,prev,ans);
       return ans;
    }
};