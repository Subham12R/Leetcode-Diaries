class Solution {
    public int findMaxVal(int n, int[][] restrictions, int[] diff) {
    long[] maxPossible = new long[n];
            java.util.Arrays.fill(maxPossible, Long.MAX_VALUE);

        maxPossible[0] = 0;
        for (int[] res : restrictions) {
            int idx = res[0];
            int limit = res[1];
            maxPossible[idx] = Math.min(maxPossible[idx], limit);
        }

        for(int i = 1; i < n; i++){
            maxPossible[i]= Math.min(maxPossible[i], maxPossible[i-1] + diff[i-1]);
        }

                for(int i = n-1; i > 0; i--){
                    maxPossible[i-1]= Math.min(maxPossible[i -1], maxPossible[i] + diff[i-1]);
                }

        long result = 0;
        for (long val : maxPossible) {
            result = Math.max(result, val);
        }

        return (int) result;
    }
}
