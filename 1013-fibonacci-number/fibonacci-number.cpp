class Solution {
public:

    int recMemoFib(int n,vector<int>&dp){
        //base case
        if(n==0)return 0;
        if(n==1)return 1;

        //step 3: check is ans exixts in the dp
        if(dp[n]!=-1){
            return dp[n];
        }
        int ans=recMemoFib(n-1,dp)+recMemoFib(n-2,dp);
        //step2 :store the ans in the dp;
        dp[n]=ans;
        return dp[n];

    }
    int fib(int n) {
        //step 1:Find the type of dp->create and initialize it 
        //send it in the fn;
        vector<int>dp(n+1,-1);

       return recMemoFib(n,dp);
        
    }
};