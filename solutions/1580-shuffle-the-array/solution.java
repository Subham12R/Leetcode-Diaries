class Solution {
    public int[] shuffle(int[] nums, int n) {
        int size = 2 * n;

        int[] result = new int[size];

        int left = 0;
        int right = n;
        int idx = 0;

        while(left<n){
            result[idx++] = nums[left++];
            result[idx++] = nums[right++];
        }
        return result;


        
    }
}
