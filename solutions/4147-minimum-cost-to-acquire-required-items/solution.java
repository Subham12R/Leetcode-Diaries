class Solution {
    public long minimumCost(int cost1, int cost2, int costBoth, int need1, int need2) {

        long separate = (long) need1 * cost1 + (long) need2 * cost2;
        int min = Math.min(need1, need2);
        int max = Math.max(need1, need2);
        
        
        long useMinCombo =
                (long) min * costBoth
              + (long) (need1 - min) * cost1
              + (long) (need2 - min) * cost2;

        long useMaxCombo = (long) max * costBoth;
        long combo = Math.min(useMinCombo, useMaxCombo);
        return Math.min(separate, combo);
    }
}

