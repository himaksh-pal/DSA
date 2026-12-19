// // int sumSubarrayMins(vector<int>& arr) {                         //brtue
// //         int sum = 0;
// //         int n = arr.size();
// //         int mod = 1e9 + 7;
// //         for(int i = 0 ; i < n ; i++){
// //             int mini = arr[i];
// //             for(int j = i ; j< n ;j++){
// //                 mini = min(arr[j],mini);
// //                 sum=(sum+mini)%mod;
// //             }
// //         }
// //         return sum;
// //     }






// vector<int> PrevSmallerOrEqualInd(vector<int>& arr){
//         int n = arr.size();
//         vector<int>psei(n,-1);
//         stack<int> st;
//         for(int i = 0 ; i<n ;i++){
//             while(!st.empty() && arr[st.top()]>arr[i]) st.pop();
//             if(!st.empty()) psei[i]=st.top();
//             st.push(i); 
//         }
//         return psei;

//     }
//     vector<int> NextSmallerInd(vector<int>& arr){
//         int n = arr.size();
//         vector<int>nsi(n,n);
//         stack<int> st;
//         for(int i = n-1 ; i>=0 ;i--){
//             while(!st.empty() && arr[st.top()]>=arr[i]) st.pop();
//             if(!st.empty()) nsi[i]=st.top();
//             st.push(i); 
//         }
//         return nsi;

//     }
//     int sumSubarrayMins(vector<int>& arr) {                                   // optimal
//         int n = arr.size();
//         long long  mod = 1000000007;
//         long long sum = 0;
//         vector<int>nsi = NextSmallerInd(arr);
//         vector<int>psei = PrevSmallerOrEqualInd(arr);
//         for(int i = 0 ; i<n ;i++){
//             long long left=i-psei[i];
//             long long right=nsi[i]-i;
//             long long contribution = (left*arr[i])%mod;
//             contribution = (contribution*right)%mod;
//             sum=(sum+contribution)%mod;
//         }
        
//         return (int)sum;
//     }

