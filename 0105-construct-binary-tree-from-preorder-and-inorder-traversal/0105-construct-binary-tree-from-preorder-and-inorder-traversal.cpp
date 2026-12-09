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
int find(vector<int>&in,int target,int start,int end){
    for(int i = start;i<=end;i++){
        if(in[i]==target){
            return i;
        }
    }
        return -1;
    
}
    TreeNode* Tree(vector<int>&pr,vector<int>&in,int start,int end,int index){
        if(start>end){
            return NULL;
        }
        TreeNode* root = new TreeNode(pr[index]);
        int pos = find(in,pr[index],start,end);   // start and end of inorder ..
        //left 
       root->left = Tree(pr,in,start,pos-1,index+1);
        //right
       root->right = Tree(pr,in,pos+1,end,index+(pos-start)+1);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int n = inorder.size();
        return Tree(preorder,inorder,0,n-1,0);
    }
};