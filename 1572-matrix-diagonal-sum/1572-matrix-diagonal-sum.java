class Solution {
    public int diagonalSum(int[][] mat) {
        int sum = 0;
        int n = mat.length;
      for(int i = 0;i<mat.length;i++){
        for(int j = 0;j<mat[i].length;j++){
            if(i == j)
            sum+=mat[i][j];
            if(j == n-1-i)
            sum+=mat[i][j];
        }
      }  
      if(n%2!=0){
        return sum-=mat[n/2][n/2];
      }
      return sum;
    }
}