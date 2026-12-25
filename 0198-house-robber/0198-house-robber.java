class Solution {
    public int robMoney(int[] house , int[] dp ,  int index){
        if(index >= house.length)
            return 0;
        
        if(dp[index] != -1)
            return dp[index];
        
        int robbed = house[index] + robMoney(house , dp , index + 2);
        int skipped = robMoney(house , dp , index + 1);

        dp[index] = Math.max(robbed , skipped);

        return dp[index];
    }
    
    public int rob(int[] nums) {
        int[] dp = new int[nums.length];
        Arrays.fill(dp , -1);

        int maxMoney = Integer.MIN_VALUE;

        for(int i = 0 ; i < nums.length ; i++){
            maxMoney = Math.max(maxMoney , robMoney(nums , dp , i));
        }

        return maxMoney;
    }
}