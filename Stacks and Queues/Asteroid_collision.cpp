// vector<int> asteroidCollision(vector<int>& arr) {
//         int n = arr.size();
//         stack<int> st;
//         for(int i =0 ;i<n;i++){
//             if(arr[i]<0){
//                 while(!st.empty() && abs(arr[i]) > st.top() && st.top()>0) st.pop();
//                 if(!st.empty() && st.top()+arr[i]==0){
//                     st.pop();
//                     continue;
//                 }
//                 if(!st.empty() && -arr[i] < st.top()) continue;
//             }

//             st.push(arr[i]);
//         }
//         vector<int> ans ;
//         while(!st.empty()){
//             ans.push_back(st.top());
//             st.pop();
//         }
//         reverse(ans.begin(),ans.end());
//         return ans;
//     }