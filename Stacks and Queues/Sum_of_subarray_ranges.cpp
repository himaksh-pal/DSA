// long long subArrayRanges(vector<int>& arr) {                      //brute
//         int n = arr.size();
//         long long sum = 0;
//         for(int i=0 ; i < n ; i++){
//             int mini = arr[i];
//             int maxi = arr[i];
//             for(int j = i+1 ; j < n ; j++){
//                 mini = min(arr[j],mini);
//                 maxi = max(arr[j],maxi);
//                 int dif = maxi - mini;
//                 sum+=dif;
//             }
//         }
//         return sum;
//     }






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
//     long long sumSubarrayMins(vector<int>& arr) {                                   
//         int n = arr.size();
//         long long sum = 0;
//         vector<int>nsi = NextSmallerInd(arr);
//         vector<int>psei = PrevSmallerOrEqualInd(arr);
//         for(int i = 0 ; i<n ;i++){
//             long long left=i-psei[i];
//             long long right=nsi[i]-i;
//             long long contribution = (left*arr[i]);
//             contribution = (contribution*right);
//             sum=(sum+contribution);
//         }
        
//         return sum;
//     }


//     vector<int> PrevGreaterOrEqualInd(vector<int>& arr){
//         int n = arr.size();
//         vector<int>psei(n,-1);
//         stack<int> st;
//         for(int i = 0 ; i<n ;i++){
//             while(!st.empty() && arr[st.top()]<arr[i]) st.pop();
//             if(!st.empty()) psei[i]=st.top();
//             st.push(i); 
//         }
//         return psei;

//     }
//     vector<int> NextGreaterInd(vector<int>& arr){
//         int n = arr.size();
//         vector<int>nsi(n,n);
//         stack<int> st;
//         for(int i = n-1 ; i>=0 ;i--){
//             while(!st.empty() && arr[st.top()]<=arr[i]) st.pop();
//             if(!st.empty()) nsi[i]=st.top();
//             st.push(i); 
//         }
//         return nsi;

//     }
//     long long sumSubarrayMaxs(vector<int>& arr) {                                   
//         int n = arr.size();
//         long long sum = 0;
//         vector<int>nsi = NextGreaterInd(arr);
//         vector<int>psei = PrevGreaterOrEqualInd(arr);
//         for(int i = 0 ; i<n ;i++){
//             long long left=i-psei[i];
//             long long right=nsi[i]-i;
//             long long contribution = (left*arr[i]);
//             contribution = (contribution*right);
//             sum=(sum+contribution);
//         }
        
//         return sum;
//     }
//     long long subArrayRanges(vector<int>& arr) {                            //optimal
//         long long largest =  sumSubarrayMaxs(arr);
//         long long smallest =  sumSubarrayMins(arr);   
//         return largest - smallest ;
//     }