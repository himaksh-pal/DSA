
// string removeOuterParentheses(string s) {                              // brute
//         stack<char> st;
//         string res;

//         for (int i = 0; i < s.size(); i++) {
//             if (s[i] == '(') {
//                 if (!st.empty()) res += s[i];   // not an outer '('
//                 st.push('(');
//             } else {
//                 st.pop();
//                 if (!st.empty()) res += s[i];   // not an outer ')'
//             }
//         }
//         return res;
// }



// string removeOuterParentheses(string s) {                              //optimal
//         string res;
//         int cnt = 0;
//         for(int i = 0 ; i< s.size();i++){
//             if(s[i]==')') cnt--;
            
//             if(cnt != 0) res += s[i];
//             if(s[i]=='(') cnt++;
//         }
//         return res;
//     }
