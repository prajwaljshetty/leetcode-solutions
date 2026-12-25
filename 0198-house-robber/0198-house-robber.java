class Solution {
    public int robMoney(int[] house , int[] dp ,  int index){
        if(
            (index >= house.length) ||
            (index < house.length && dp[index] != -1)
        )
            return (index >= house.length) ? 0 : dp[index];

        int money = 0;

        for(int i = index + 2 ; i < house.length ; i++){
            dp[i] = dp[i] == -1 ? robMoney(house , dp , i) : dp[i];
            money = dp[i] > money ? dp[i] : money;
        }

        dp[index] = money + house[index];

        return dp[index];
    }
    
    public int rob(int[] nums) {
        int[] dp = new int[nums.length];
        Arrays.fill(dp , -1);

        int maxMoney = Integer.MIN_VALUE;

        for(int i = 0 ; i < nums.length ; i++){
            int robbedMoney = robMoney(nums , dp , i);
            maxMoney = robbedMoney > maxMoney ? robbedMoney : maxMoney;
        }

        return maxMoney;

    }
}