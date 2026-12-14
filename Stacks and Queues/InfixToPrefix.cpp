// class Solution {
//   public:
//     string rev(string &s) {
//         reverse(s.begin(), s.end());
//         for (char &c : s) {
//             if (c == '(') c = ')';
//             else if (c == ')') c = '(';
//         }
//         return s;
//     }
//     int priority(char ch){
//             if(ch == '^') return 3;
//             else if (ch == '*' || ch == '/' ) return 2;
//             else if (ch == '+' || ch == '-' ) return 1;
//             return -1;
//         }
//     string infixToPrefix(string &a) {
//         string s = rev(a);
//         int i = 0;
//         string ans ;
//         stack<char> st;
//         int n = s.length();
//                 while(i<n){
//                     if((s[i]>='A' && s[i]<='Z') || (s[i]>='a' && s[i]<='z') || (s[i]>='0' && s[i]<='9') ){
//                         ans+=s[i];
//                     }
//                     else if(s[i]=='(') st.push(s[i]);
//                     else if(s[i]==')'){
//                         while(!st.empty() && st.top()!='('){
//                             ans+=st.top();
//                             st.pop();
//                         }
//                         st.pop();
//                     }
//                     else{
//                         if(s[i]=='^'){
//                             while(!st.empty() && priority(s[i]) <= priority(st.top()) ){
//                             ans+=st.top();
//                             st.pop();
//                             }
//                         }
//                         else{
//                             while(!st.empty() && priority(s[i]) < priority(st.top()) ){
//                             ans+=st.top();
//                             st.pop();
//                             }    
                        
                        
//                         }
//                         st.push(s[i]);
//                     }

                    

//                     i++;

//                 }
//                 while(!st.empty()){
//                         ans+=st.top();
//                         st.pop();
//                     }
                
//                 return rev(ans);
        
//     }
// };
