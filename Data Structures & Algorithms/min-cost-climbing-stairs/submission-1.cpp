class Solution {
public:

  int helper(vector<int>&v,int n,vector<int>&s)
  {
       if(n==0||n==1)
       {
        return v[n];
       }
           if(s[n]!=-1)
           {
            return s[n];
           }

        s[n]=min(helper(v,n-1,s),helper(v,n-2,s))+v[n];
       return s[n];
  }
    int minCostClimbingStairs(vector<int>& cost) {
         
         

         vector<int> s(cost.size(),-1);
         int n=cost.size()-1;
         return min(helper(cost,n,s),helper(cost,n-1,s));







    }
};
