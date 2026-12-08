class Solution {
   public:
    bool isValid(string s) {
        stack<char> st;

        if (s == " ") {
            return true;
        }

        if (s[0] == '}' || s[0] == ']' || s[0] == ')') {
            return false;
        }

        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '(' || s[i] == '{' || s[i] == '[') {
                st.push(s[i]);
            }

            else if (s[i] == ')' || s[i] == '}' || s[i] == ']') {
                if (!st.empty()) {
                    if (s[i] == ']' && st.top() == '[') {
                        st.pop();
                    }

                    // else {
                    //     return false;
                    // }

                    else if (s[i] == '}' && st.top() == '{') {
                        st.pop();
                    }

                    // else {
                    //     return false;
                    // }

                    else if (s[i] == ')' && st.top() == '(') {
                        st.pop();
                    } else {
                        return false;
                    }
                }
                else{
                    return false;
                }
            } 
        }

        if (st.empty()) {
            return true;
        }

        else {
            return false;
        }
    }
};
