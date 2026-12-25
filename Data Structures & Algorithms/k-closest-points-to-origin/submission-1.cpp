class Solution {
   public:
    int idx;
    int dstsq;

    Solution(){}
    Solution(int index, int dstq) {
        this->idx = index;
        this->dstsq = dstq;
    }
    bool operator>(const Solution& obj)const { return this->dstsq > obj.dstsq; }

    vector<vector<int>> kClosest(vector<vector<int>>& v, int k) {
        vector<Solution> v2;

        for (int i = 0; i < v.size(); i++) {
            int result = v[i][0] * v[i][0] + v[i][1] * v[i][1];
            v2.push_back(Solution(i, result));
        }
        priority_queue<Solution, vector<Solution>, greater<Solution>> pq(v2.begin(), v2.end());
        vector<vector<int>> result2;
        for (int i = 0; i < k; i++) 
        {
                     result2.push_back(v[pq.top().idx]);
                     pq.pop();

        }
        return result2;
    }
};
