class Solution {
public:
    
int coinChange(vector<int>&coins,int amount)
{      int n=coins.size();

      int Max=amount+1;
    vector<vector<int>> dp(n+1,vector<int>(amount+1,Max));

    for(int i=0;i<n+1;i++)
    {
        dp[i][0]=0;
    }

    for(int i=1;i<n+1;i++)
    {
        for(int j=1;j<amount+1;j++)
        {    if(coins[i-1]<=j)
           { dp[i][j]=min(1+dp[i][j-coins[i-1]],dp[i-1][j]);

           }

           else{

               dp[i][j]=dp[i-1][j];
           }

        }
    }

   

    //  for(int i=0;i<n+1;i++)
    //  {
    //     for(int j=0;j<amount+1;j++)
    //     {
    //         cout<<dp[i][j]<<" ";
    //     }
    //     cout<<endl;
    //  }
    //  cout<<endl;
     if(dp[n][amount]==Max)
     {
        return -1;
     }
      return dp[n][amount];

}
};
