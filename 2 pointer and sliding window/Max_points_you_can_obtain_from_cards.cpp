// int maxScore(vector<int>& arr, int k) {
//         int n = arr.size();
//         int sum=0;
//         int l = n-k;
//         int r = n-1;
//         for(int i = l ; i<=r;i++) sum+=arr[i];
//         int sumMax = sum;
//         while(r<n+k-1){
//             sum-=arr[l%n];
//             l++;
//             r++;
//             sum+=arr[r%n];
//             sumMax=max(sumMax,sum);
//         }
//         return sumMax;
//     }