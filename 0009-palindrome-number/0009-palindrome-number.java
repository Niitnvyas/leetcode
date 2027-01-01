class Solution {
    public boolean isPalindrome(int x) {
        int ans = 0;int y;int ori =x;
        if(x<0){
            return false;
        }
        while (x!= 0){
            y = x%10;
            ans = ans*10 + y;
            x = x/10;
        }
        if (ans==ori){
            return true;
        }
        return false;
    }
}