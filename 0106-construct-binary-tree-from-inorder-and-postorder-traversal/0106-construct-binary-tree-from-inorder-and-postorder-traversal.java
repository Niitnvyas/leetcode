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
    public int find(int[]in,int target,int start, int end){
        for(int i = start;i<=end;i++){
            if(in[i]==target){
                return i;
            }
           
        }
         return -1;
    }
    public TreeNode Tree(int[]in,int[]post,int start,int end,int index){
        if(start>end)
        {
        return null;
        }
        TreeNode root = new TreeNode(post[index]);
        int pos = find(in,post[index],start,end);
        //right
        root.right = Tree(in,post,pos+1,end,index-1);
        //left 
        root.left = Tree(in,post,start,pos-1,index-(end-pos)-1);
        return root;
    }
    public TreeNode buildTree(int[] inorder, int[] postorder) {
        int n = inorder.length;
        return Tree(inorder,postorder,0,n-1,n-1);
    }
}