// string removeKdigits(string num, int k) {
//         int n = num.length();
//         stack<char>st;
//         for(int i= 0 ; i<n ; i++){
//             while(!st.empty() && num[i]< st.top() && k>0){
//                 st.pop();
//                 k--;
//                 }
//         st.push(num[i]);
//         }

//         while(k>0){
//             st.pop();
//             k--;
//         }

//         string ans;
//         while(!st.empty()){
//             ans+=st.top();
//             st.pop();
//         }

//         while(ans.length() !=0 && ans.back()=='0') ans.pop_back();

//         reverse(ans.begin(),ans.end());

//         if(ans.length()==0) return "0";
        
//         return ans;

//     }