class Solution {
    public int discoverPath(int x , int y , int xTarget , int yTarget , int[][] dp){
        if(x > xTarget || y > yTarget)
            return 0;
        
        if(x == xTarget && y == yTarget)
            return 1;
        
        if(dp[x][y] != -1)
            return dp[x][y];

        
        return (
                    dp[x][y] =
                    discoverPath(x + 1 , y , xTarget , yTarget , dp) +
                    discoverPath(x , y + 1 , xTarget , yTarget , dp)
        );
    }

    public int uniquePaths(int m, int n) {
        int[][] dp = new int[m][n];
        
        for(int i = 0 ; i < m ; i++) Arrays.fill(dp[i] , -1);

        return discoverPath(0 , 0 , m - 1 , n - 1 , dp);
    }
}