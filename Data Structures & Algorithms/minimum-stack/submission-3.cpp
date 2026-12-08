class MinStack {
public:
   int val;
   
   vector<int> v;
    MinStack() {
        
    }
    
    void push(int val) {
       v.push_back(val) ;
       
       
    }
    
    void pop() {
         v.pop_back();
    }
    
    int top() {
       int l=v.size()-1;
       return v[l];  
    }
    
    int getMin() {
          vector<int> s=v;
          sort(s.begin(),s.end());
           return s[0];  
    }
};
