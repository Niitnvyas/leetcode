/**
 * Definition for a binary tree node.
 * public class TreeNode {
 *     int val;
 *     TreeNode left;
 *     TreeNode right;
 *     TreeNode() {}
 *     TreeNode(int val) { this.val = val; }
 *     TreeNode(int val, TreeNode left, TreeNode right) {
 *         this.val = val;
 *         this.left = left;
 *         this.right = right;
 *     }
 * }
 */
class Solution {
    public boolean isSymmetric(TreeNode root) {
        if (root == null)
        return true;
        
        return ismirror(root.left,root.right);
    }
    public boolean ismirror(TreeNode temp1,TreeNode temp2){
        if(temp1 == null && temp2 == null)
        return true;
        if(temp1 == null || temp2 == null)
        return false;
        if(temp1.val!=temp2.val){
            return false;
        }
        else{
            return ismirror(temp1.left,temp2.right)&&
            ismirror(temp1.right,temp2.left);
        }
    }
}