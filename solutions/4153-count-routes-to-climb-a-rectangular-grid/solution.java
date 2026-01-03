class Solution {
    public int numberOfRoutes(String[] grid, int d) {
        long mod = (long) 1e9 + 7;
        int n = grid.length;
        int m = grid[0].length();
        long dSq = (long) d * d;

        long[][] dp = new long[m][2];

        for (int c = 0; c < m; c++) {
            if (grid[n - 1].charAt(c) == '.') {
                dp[c][0] = 1;
            }
        }

        for (int r = n - 1; r >= 0; r--) {
           
            long[] currentPrefix = new long[m + 1];
            for (int i = 0; i < m; i++) {
                currentPrefix[i + 1] = (currentPrefix[i] + dp[i][0]) % mod;
            }

            for (int c = 0; c < m; c++) {
                if (grid[r].charAt(c) == '.') {
                    int left = Math.max(0, c - d);
                    int right = Math.min(m - 1, c + d);
                    long rangeSum = (currentPrefix[right + 1] - currentPrefix[left] + mod) % mod;
                    dp[c][1] = (rangeSum - dp[c][0] + mod) % mod;
                } else {
                    dp[c][1] = 0;
                }
            }

          
            if (r > 0) {
                long[][] nextDp = new long[m][2];
                long[] rowTotalPrefix = new long[m + 1];
                for (int i = 0; i < m; i++) {
                    rowTotalPrefix[i + 1] = (rowTotalPrefix[i] + dp[i][0] + dp[i][1]) % mod;
                }

                int horizontalMax = (dSq < 1) ? -1 : (int) Math.sqrt(dSq - 1);

                if (horizontalMax >= 0) {
                    for (int nc = 0; nc < m; nc++) {
                        if (grid[r - 1].charAt(nc) == '.') {
                            int left = Math.max(0, nc - horizontalMax);
                            int right = Math.min(m - 1, nc + horizontalMax);
                            nextDp[nc][0] = (rowTotalPrefix[right + 1] - rowTotalPrefix[left] + mod) % mod;
                        }
                    }
                }
                dp = nextDp; 
            }
        }

        long totalRoutes = 0;
        for (int c = 0; c < m; c++) {
            totalRoutes = (totalRoutes + dp[c][0] + dp[c][1]) % mod;
        }

        return (int) totalRoutes;
    }
}
