class Solution {
    public long maximumScore(int[] nums) {
        int size = nums.length;

        int[] suffix = new int[size];
        suffix[size - 1] = nums[size - 1];

        for(int i = size - 2; i>=0; i--){
            suffix[i] = Math.min(nums[i], suffix[i + 1]);
        }

        long prefix = 0;
        long max = Integer.MIN_VALUE;

        for(int i = 0; i< size -1; i++){
            prefix += nums[i];
            long score = prefix - suffix[i + 1];
            max = Math.max(max, score);
        }
        return max;
    }
}
