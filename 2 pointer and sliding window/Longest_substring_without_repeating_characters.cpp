// int lengthOfLongestSubstring(string s) {                                   //brute
//         int n = s.length();
//         int maxLen=0;
//         for(int i = 0 ; i<n ;i++){
//             vector<int> hsh(256,0);
//             for(int j = i ; j< n ;j++){
//                 if(hsh[s[j]]==1) break;
//                 int len = j-i+1;
//                 maxLen=max(maxLen,len);
//                 hsh[s[j]]=1;
//             }
//         }
//         return maxLen;
//     }






// int lengthOfLongestSubstring(string s) {                                   //optimal
//         int n = s.length();
//         int maxLen=0;
//         int l = 0;
//         int r = 0 ;
//         vector<int> hsh(256,-1);
//         while(r<n){
//             if(hsh[s[r]]!=-1){
//                 if(hsh[s[r]]>=l){
//                     l = hsh[s[r]]+1;   
//                 }
//             }
//             int len = r-l+1;
//             maxLen=max(maxLen,len);
//             hsh[s[r]]=r;
//             r++;
//         }

        
//         return maxLen;
//     }