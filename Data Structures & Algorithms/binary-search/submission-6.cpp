class Solution {
   public:
    int helper(vector<int>& v, int target, int left, int right) {
        int mid = left + (right - left) / 2;
            if(left>right)
            {
                return -1;
            }
        if (v[mid] == target) {
            return mid;
        }
        if (v[mid] > target) {
           return  helper(v, target, left, mid - 1);
        } else {
            return helper(v, target, mid + 1, right);
        }
    }
    int search(vector<int>& nums, int target) {

        int n=nums.size();
          return helper(nums,target,0,n-1);
    }
};
