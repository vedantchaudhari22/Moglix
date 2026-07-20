#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

class ValidParentheses {
public:
    int longestValidParentheses(string s) {
        int open = 0;
        int close = 0;
        int maximum = 0;

        for(int i = 0; i < s.length(); i++){
            char ch = s[i];
            if(ch == '('){
                open++;
            }
            else{
                close++;
            }
            if(open == close){
                int len = open + close;
                maximum = max(maximum, len);
            }
            else if(close > open){
                open = 0;
                close = 0;
            }
        }

        open = 0;
        close = 0;
        for(int i = (int)s.length() - 1; i >= 0; i--){
            char ch = s[i];
            if(ch == '('){
                open++;
            }
            else{
                close++;
            }
            if(open == close){
                int len = open + close;
                maximum = max(maximum, len);
            }
            else if(open > close){
                open = 0;
                close = 0;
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