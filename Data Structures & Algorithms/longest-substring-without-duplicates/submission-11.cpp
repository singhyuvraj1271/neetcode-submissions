class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> a;
        int max1=0;
        int left=0;

        for(int right=0;right<s.size();right++)
        {
             if(a.count(s[right])&&a[s[right]]>=left)
             {
                      left=a[s[right]]+1;

                    
             }

             a[s[right]]=right;

             max1=max(max1,right-left+1);


        }

        return max1;
     

    }
};
