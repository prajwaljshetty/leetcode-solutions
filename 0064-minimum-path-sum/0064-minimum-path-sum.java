class Solution {
    public int compute(int[][] grid, int[][] dp, int x, int y, int xTarget, int yTarget) {
        if (x > xTarget || y > yTarget)
            return Integer.MAX_VALUE;

        if (x == xTarget && y == yTarget)
            return grid[x][y];

        if (dp[x][y] != -1)
            return dp[x][y];

        int down = compute(grid, dp, x + 1, y, xTarget, yTarget);
        int right = compute(grid, dp, x, y + 1, xTarget, yTarget);

        int min = Math.min(down, right);

        return dp[x][y] = min == Integer.MAX_VALUE
            ? min
            : min + grid[x][y];
    }

    public int minPathSum(int[][] grid) {
        int[][] dp = new int[grid.length][grid[0].length];

        for(int i = 0 ; i < grid.length ; i++) Arrays.fill(dp[i] , -1);

        return compute(grid , dp , 0 , 0 , grid.length - 1 , grid[0].length - 1);
    }
}