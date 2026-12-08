class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
       for(int i=0;i<tokens.size();i++)
       {
            if(tokens[i]=="+"||tokens[i]=="*"||tokens[i]=="-"||tokens[i]=="/")
            {    int result=0;
                  int first=st.top();
                  st.pop();
                  int second=st.top();
                  st.pop();
                  if(tokens[i]=="+")
                  {
                  st.push(second+first);
                  }

                  if(tokens[i]=="-")
                  {
                    st.push(second-first);

                  }
                  if(tokens[i]=="*")
                  {
                    st.push(second*first);
                  }
                 if(tokens[i]=="/")
                 {   int n=second/first;
                    st.push(n);
                 }
            }

            else{

                   st.push(stoi(tokens[i]));
            }



       } 

       return st.top();
    }
};
