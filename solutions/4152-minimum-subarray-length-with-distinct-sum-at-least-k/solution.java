class Solution {
    public int minLength(int[] nums, int k) {
        int n = nums.length;
        int minLen = Integer.MAX_VALUE;
        int left = 0;
        int distinctSum = 0;
        Map<Integer, Integer> counts = new HashMap<>();

        for(int right = 0; right < n; right++){
            int num = nums[right];
            counts.put(num, counts.getOrDefault(num, 0) + 1);
            if(counts.get(num) == 1){
                distinctSum += num;
            }

            while (distinctSum >= k){
                minLen = Math.min(minLen, right - left + 1);
                int leftNum = nums[left];
                counts.put(leftNum, counts.get(leftNum)-1);
                if (counts.get(leftNum) == 0) {
                    distinctSum -= leftNum; 
                }
                left++;
            }
        }
        return minLen == Integer.MAX_VALUE ? -1 : minLen;
    }
}
