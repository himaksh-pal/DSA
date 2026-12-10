// bool isValid(string s) {
//         int n = s.length();
//         stack<int> st;
//         for(int i = 0 ; i < n ; i++){
//             if(s[i]=='[' || s[i]=='{' ||s[i]=='(') st.push(s[i]);
//             else if(s[i]==']'){
//                 if (!st.empty()){
//                     if(st.top()=='[') st.pop();
//                     else return false;
//                 }
//                 else st.push(s[i]);
//             }
//             else if(s[i]=='}' ){
//                 if( !st.empty()){if(st.top()=='{') st.pop();
//                 else return false;}
//                 else st.push(s[i]);
//             }
//             else if(s[i]==')' ){
//                 if(!st.empty()){if(st.top()=='(') st.pop();
//                 else return false;}
//                 else st.push(s[i]);
//             }
//         }
//         return st.empty();
//     }