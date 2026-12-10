// class MyStack {
// public:
//     MyStack() {
        
//     }
//     queue<int> q ;
//     int size = 0;

//     void push(int x) {
//         int s = q.size();
//         q.push(x);
//         for(int i = 0; i < s ; i++){
//             q.push(q.front());
//             q.pop();
//         }
//         size++;
//     }
    
//     int pop() {
//         int el = q.front();
//         q.pop();
//         size--;
//         return el;
//     }
    
//     int top() {
//         return q.front();
//     }
    
//     bool empty() {
//         if(size == 0) return true;
//         return false;
//     }
// };