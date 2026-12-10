// class MyQueue {                                             // Approach 1 [push is expensive]
// public:
//     MyQueue() {
        
//     }
//     stack<int> s1;
//     stack<int> s2;

    
//     void push(int x) {
//         while(!s1.empty()){
//             s2.push(s1.top());
//             s1.pop();
//         }
//         s1.push(x);
//         while(!s2.empty()){
//             s1.push(s2.top());
//             s2.pop();
//         }
//     }
    
//     int pop() {
//         int el = s1.top();
//         s1.pop();
//         return el;
//     }
    
//     int peek() {
//         return s1.top();
//     }
    
//     bool empty() {
//         return s1.empty();
//     }
// };








// class MyQueue {                                           // Approach 2 [top and pop are  more expensive]
// public:
//     MyQueue() {
        
//     }
//     stack<int> s1;
//     stack<int> s2;

    
//     void push(int x) {
//         s1.push(x);
//     }
    
//     int pop() {
//         if(!s2.empty()){
//             int el = s2.top();
//             s2.pop();
//             return el;
//         }
//         while(!s1.empty()){
//             s2.push(s1.top());
//             s1.pop();
//         }
//         int el = s2.top();
//             s2.pop();
//             return el;
//     }
    
//     int peek() {
//         if(!s2.empty()) return s2.top();
//         while(!s1.empty()){
//             s2.push(s1.top());
//             s1.pop();
//         }
//         return s2.top();
//     }
    
//     bool empty() {
//         return (s1.empty() && s2.empty());
//     }
// };

