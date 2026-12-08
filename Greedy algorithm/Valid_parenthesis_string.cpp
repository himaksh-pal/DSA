// bool allcase(string s , int ind , int cnt ){
//         if(cnt<0 ) return false;
//         if(ind == s.length()) return(cnt==0);
        
//         if(s[ind]=='(') return allcase(s,ind+1,cnt+1);
//         if(s[ind]==')') return allcase(s,ind+1,cnt-1);

//         return (allcase(s,ind+1,cnt) || allcase(s,ind+1,cnt+1) || allcase(s,ind+1,cnt-1));
//     }
//     bool checkValidString(string s) {                                                                          // brute [recursive]
//         int ind = 0;
//         int cnt = 0;
//         return allcase(s,ind,cnt);
//     }










//     bool checkValidString(string s) {                                                                          // optimal [range based]
//         int n = s.length();
//         int min = 0;
//         int max = 0;
//         for(int i = 0 ; i<n ; i++){
//             if(s[i]=='('){
//                 min++;
//                 max++;
//             }
//             else if(s[i]==')'){
//                 min--;
//                 max--;
//             }
//             else{
//                 min--;
//                 max++;
//             }
//             if(min<0) min=0;
//             if(max<0) return false;
//         }
//         return (min==0);
//     }