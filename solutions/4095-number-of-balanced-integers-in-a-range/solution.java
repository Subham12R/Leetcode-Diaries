class Solution {
    public long countBalanced(long low, long high) {
         return count(high) - count(low - 1);
    }

    public long count(long n){
        if(n<10)return  0;
        String s = String.valueOf(n);
        int len = s.length();

        int OFFSET = 200;

        Long[][][][] dp = new Long[len][401][2][2];

        return dfs(0, 0, 1, 0, s, dp, OFFSET);
    }

    private long dfs(int pos, int diff, int tight, int started,
                     String s, Long[][][][] dp, int OFFSET) {

        if (pos == s.length()) {
            return (started == 1 && diff == 0) ? 1L : 0L;
        }

        if (dp[pos][diff + OFFSET][tight][started] != null) {
            return dp[pos][diff + OFFSET][tight][started];
        }

        int limit = (tight == 1) ? s.charAt(pos) - '0' : 9;
        long res = 0;

        for (int d = 0; d <= limit; d++) {
            int ntight = (tight == 1 && d == limit) ? 1 : 0;
            int nstarted = (started == 1 || d != 0) ? 1 : 0;
            int ndiff = diff;

            if (nstarted == 1) {
                int position = pos + 1; 
                if (position % 2 == 1) ndiff += d; 
                else ndiff -= d;                
            }

            res += dfs(pos + 1, ndiff, ntight, nstarted, s, dp, OFFSET);
        }

        return dp[pos][diff + OFFSET][tight][started] = res;

    }
    
}
