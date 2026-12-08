class MinStack {
public:
   int val;
    vector<int> min;
 
   vector<int> v;
    MinStack() {
         min.push_back(INT_MAX);
    }
    
    void push(int val) {
       v.push_back(val) ;
       if(min[min.size()-1]>val)
       {
        min.push_back(val);
       }
       else{
        min.push_back(min[min.size()-1]);
       }
       
       
    }
    
    void pop() {
         v.pop_back();
         min.pop_back();
    }
    
    int top() {
       int l=v.size()-1;
       return v[l];  
    }
    
    int getMin() {
        //   vector<int> s=v;
        //   sort(s.begin(),s.end());
           return min[min.size()-1];  
    }
};
