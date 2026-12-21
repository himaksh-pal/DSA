// class MinStack {                                                            // pair approach
// public:
//     MinStack() {
        

//     }
//     stack<pair<int,int>> st;
//     void push(int val) {
//         if(st.empty()) st.push({val,val});
//         else st.push({val,min(val,st.top().second)});
//     }
    
//     void pop() {
//         st.pop();
//     }
    
//     int top() {
//         return st.top().first;
//     }
    
//     int getMin() {
//         return st.top().second;
//     }
// };



















// class MinStack {                                                         //optimal
// public:
//     MinStack() {
        

//     }
//     stack<long long> st;
//     long long mini;
//     void push(int val) {
//         if(st.empty()){
//             st.push(val);
//             mini=val;
//             }

//         else{
//             if(val>mini) st.push(val);
//             else{
//                 st.push(2LL*val-mini);
//                 mini=val;
//             }
//         }

//     }
    
//     void pop() {

//         long long n = st.top();
//         st.pop();
//         if(n<mini) mini=2*mini-n;
//     }
    
//     int top() {
//         long long n = st.top();
//         if(n<mini) return (int)mini;
//         return (int)n;
//     }
    
//     int getMin() {
//         return (int)mini;
//     }
// };

