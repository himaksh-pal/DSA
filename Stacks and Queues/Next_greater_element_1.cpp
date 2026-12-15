// vector<int> nextGreaterElement(vector<int>& arr1, vector<int>& arr2) {                         // Leetcode [brute]
//         int n = arr1.size();
//         int m = arr2.size();
//         vector<int> ans;
//         for(int i = 0 ; i < n ; i++){
//             int x = arr1[i];
//             int j =0;
//             int check = INT_MAX;
//             while(j<m){
//                 if(arr2[j]==x) check = x;
//                 if(arr2[j]>check){
//                     ans.push_back(arr2[j]);
//                     break;
//                 }
//                 j++;
//             }
//             if(j==m){
//                 ans.push_back(-1);
//             }
//         }
//         return ans;
//     }











//     vector<int> nextLargerElement(vector<int> arr) {                                          // Takeuforward [optimal]
//         int n = arr.size();
//         stack<int> st;
//         vector<int> ans(n);
//         for(int i = n-1 ; i>=0 ;i--){
//             while(!st.empty() && st.top() <= arr[i]) st.pop();
//             if(st.empty()) ans[i]=-1;
//             else ans[i]=st.top();
//             st.push(arr[i]);
//         }
//         return ans;
//     } 