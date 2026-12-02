class Solution {
public:

     int binary_search(vector<int> v,int target,int left,int right)
     {
            if(left>right)
            {
                return -1;

            }
            
            int mid=left+(right-left)/2;

        if(v[mid]==target)
        {
            return mid;
        }

        if(v[mid]>target)
        {
            return binary_search(v,target,left,mid-1);

        }

        else{
            return binary_search(v,target,mid+1,right);
        }

     }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
              vector<int> result;
         
            for(int i=0;i<matrix.size();i++)
            {          
                int n=binary_search(matrix[i],target,0,matrix[0].size()-1);
                  result.push_back(n);
            }

            for(int i=0;i<result.size();i++)
            {
                if(result[i]!=-1)
                {
                    return true;
                }
            }

            return false;




    }
};
