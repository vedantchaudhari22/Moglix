#include <iostream>
#include <string>
#include <stack>
#include <algorithm>

using namespace std;

class ValidParentheses {
public:
    int longestValidParentheses(string s) {
        stack<int> st;
        st.push(-1);
        int maximum = 0;

        for(int i = 0; i < s.length(); i++){
            char ch = s[i];

            if(ch == '('){
                st.push(i);
            }
            else{
                st.pop();
                if(st.empty()){
                    st.push(i);
                }
                else{
                    int length = i - st.top();
                    maximum = max(maximum, length);
                }
            }
        }

        return maximum;
    }
};

int main() {
    ValidParentheses vp;

    string s1 = "(()";
    string s2 = ")()())";
    string s3 = "";

    cout << s1 << " -> Longest Valid Length: " << vp.longestValidParentheses(s1) << endl;
    cout << s2 << " -> Longest Valid Length: " << vp.longestValidParentheses(s2) << endl;
    cout << s3 << " -> Longest Valid Length: " << vp.longestValidParentheses(s3) << endl;

    return 0;
}