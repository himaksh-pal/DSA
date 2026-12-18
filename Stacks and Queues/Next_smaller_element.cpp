// vector<int> nextSmallerElements(const vector<int>& arr) {                  // brute
//         int n = arr.size();
//         vector<int> ans(n,-1);
//         for(int i = 0 ; i<n ;i++){
//             for(int j = i+1; j< n ;j++){
//                 if(arr[i]>arr[j]){
//                     ans[i]=arr[j];
//                     break;
//                 }
//             }
//         }
//         return ans;
//     }




// vector<int> nextSmallerElements(const vector<int>& arr) {                 //optimal
//         int n = arr.size();
//         vector<int> ans(n,-1);
//         stack<int>st;
//         for(int i = n-1 ; i>=0 ; i--){
//             while(!st.empty() && arr[i]<=st.top()) st.pop();
//             if(!st.empty()) ans[i]=st.top(); 
//             st.push(arr[i]);
//         }
//         return ans;
//     }