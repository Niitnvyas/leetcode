class Solution {
    public long subArrayRanges(int[] nums) {
        long sum = 0;
        int size = nums.length;
        for(int i = 0 ; i<size ; i++){
            int maxi = Integer.MIN_VALUE;
            int mini = Integer.MAX_VALUE;
            for(int j=i ; j<size ; j++){
                maxi = Math.max(nums[j] , maxi);
                mini = Math.min(nums[j] , mini);
                sum += (maxi - mini);
            }
        }

        return sum;
    }
}