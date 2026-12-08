
// int jump(vector<int>& arr) {
//         int n = arr.size();
//         int r = 0;
//         int l =0;
//         int jumps = 0;
//         while(r<n-1){
//             int farthest =0;
//             for(int i = l ; i<=r ; i++) farthest = max(i+arr[i],farthest);
//             l=r+1;
//             r=farthest;
//             jumps++;
//         }
//         return jumps;
        
//     }