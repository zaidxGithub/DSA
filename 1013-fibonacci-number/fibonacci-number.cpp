class Solution {
public:

    // int recMemoFib(int n,vector<int>&dp){
    //     //base case
    //     if(n==0)return 0;
    //     if(n==1)return 1;

    //     //step 3: check is ans exixts in the dp
    //     if(dp[n]!=-1){
    //         return dp[n];
    //     }
    //     int ans=recMemoFib(n-1,dp)+recMemoFib(n-2,dp);
    //     //step2 :store the ans in the dp;
    //     dp[n]=ans;
    //     return dp[n];

    // };


    //Bottom Up approach /Tabulation

    int fibUsingTabulation(int n){
        //step 1: Find the type of dp and make and inilise the dp array
        vector<int>dp(n+1,-1);
       //aditonal check 
       if(n==0 || n==1) return n;
        //step 2:base case se values ya jo ans h wo dp pe store karo 
        dp[0]=0;
        dp[1]=1;
        //step 3:Reverse the logic-> phle N ->0 jare the , abh 0  se n

        for(int i=2;i<=n;i++){

            // step 4 : copy and paste logic
            //skip base cases, already know ans part, and return statemenets, baki bech ka copy
            //convert the fn calls to dp 
            //convert the paaramenter of fn calls to current variables 
            //n->i
            int ans=dp[i-1]+dp[i-2];
             dp[i]=ans;

        }
        //return what is asked to you 
        return dp[n];
    };

    int fib(int n) {

        //TOP DOWN AAPORACH->REC+MEMO

        //step 1:Find the type of dp->create and initialize it 
        //send it in the fn;
        // vector<int>dp(n+1,-1);
        //return recMemoFib(n,dp);

   
    //2 BOTTOM UP/TABULATION

    return fibUsingTabulation(n);
        
    }
};