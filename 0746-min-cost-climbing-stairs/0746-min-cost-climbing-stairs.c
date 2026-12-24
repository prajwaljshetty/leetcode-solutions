

int calculate(int index , int *dp , int *cost , int limit){
    if(index >= limit || dp[index] != -1) 
        return index >= limit ? 0 : dp[index];
    
    int onestep = calculate(index + 1 , dp , cost , limit);
    int twostep = calculate(index + 2 , dp , cost , limit);

    dp[index] = cost[index] +( (onestep < twostep) ? onestep : twostep);

    return dp[index] ;
}

int minCostClimbingStairs(int* cost, int costSize) {
    int *dp = malloc(sizeof(int) * costSize);

    for(int i = 0 ; i < costSize ; i++) 
        dp[i] = -1;

    calculate(0 , dp , cost , costSize);

    return dp[0] < dp[1] ? dp[0] : dp[1]; 
}