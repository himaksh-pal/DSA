// vector<int> nextGreaterElements(vector<int>& arr) {                       // brute
//         int n = arr.size();
//         vector<int> nge(n,-1);
//         for(int i = 0 ; i< n ; i++){
//             for(int j =  i+1; j<i+n;j++){
//                 int ind = j % n;
//                 if(arr[ind]> arr[i]){
//                     nge[i]=arr[ind];
//                     break;
//                 }
//             }
//         }
//         return nge;
//     }









// vector<int> nextGreaterElements(vector<int>& arr) {                      //optimal
//         int n = arr.size();
//         vector<int> nge(n);
//         stack<int> st;
//         for(int i = 2*n -1 ; i>=0;i--){
//             while(!st.empty() && arr[i%n]>=st.top()) st.pop();
//             if(i<n){
//                 nge[i]=st.empty()?-1:st.top();
//             }
//             st.push(arr[i%n]);
//         }
//         return nge;
//     }