// int maxDepth(string s) {                            // brute
//         int n = s.size();
//         stack<char> st;
//         int ans = 0;
//         for(int i = 0 ; i<n ; i++){
//             if(s[i]=='('){
//                 st.push(s[i]);
//             }
//             if(s[i]==')'){
//                 st.pop();
//             }
//             ans = max((int)st.size(),ans);
//         }
//         return ans;
//     }



// int maxDepth(string s) {                              //optimal
//         int n = s.size();
//         int cnt = 0;
//         int ans = INT_MIN;
//         for(int i = 0 ; i<n ; i++){
//             if(s[i]=='(') cnt++;
//             if(s[i]==')') cnt--;
//             ans = max(cnt,ans);
//         }
//         return ans;
//     }