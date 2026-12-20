class Solution {
public:
       
        int helper(vector<int> &v, int n,vector<int>&s)
        {
                if(n==0)
                {
                    return v[0];
                }

                if(n==1)
                {
                    return max(v[0],v[1]);
                }

               if(s[n]!=-1)
               {
                return s[n];
               }
                 
              

          s[n]=max(helper(v,n-2,s)+v[n],helper(v,n-1,s));

            return s[n];
                

        }

    
    int rob(vector<int>& nums) {
          int n=nums.size()-1;
            if(nums.size()==2)
            {
                return max(nums[0],nums[1]);
            }

            if(nums.size()==1)
            {
                return nums[0];
            }

            vector<int>s(n+1,-1);
          return helper(nums,n,s);
    }
};
