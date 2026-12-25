// int longestOnes(int* nums, int n, int k) {                                        //brute
//     int maxLen = 0;
//     int flip = k;
//     for(int i = 0 ;i<n;i++){
//         for(int j = i ; j<n ; j++){
//             if(nums[j]==0 && flip>0){
//                 flip--;
//             }
//             else if(nums[j]==0 && flip<=0){
//                 flip = k;
//                 break;
//             }
//             int len = j-i+1;
            
//             if(maxLen<len){
//                 maxLen=len;
//             }
//         }
//     }
//     return maxLen;
// }





// int longestOnes(int* nums, int n, int k) {                                        //better
//     int maxLen = 0;
//     int zero = 0;
//     int l =0 ;
//     int r = 0 ;
//     while(r<n){
//         if(nums[r]==0) zero++;
//         while(zero>k){
//             if(nums[l]==0) zero--;
//             l++;
//         }
//         if(zero<=k){
//             int len=r-l+1;
//             if(maxLen<len) maxLen= len;
//         }
//         r++;

//     }

//     return maxLen;
// }














// int longestOnes(int* nums, int n, int k) {                                      //optimal
//     int maxLen = 0;
//     int zero = 0;
//     int l =0 ;
//     int r = 0 ;
//     while(r<n){
//         if(nums[r]==0) zero++;
//         if(zero>k){
//             if(nums[l]==0) zero--;
//             l++;
//         }
//         if(zero<=k){
//             int len=r-l+1;
//             if(maxLen<len) maxLen= len;
//         }
//         r++;

//     }
//     return maxLen;
// }











