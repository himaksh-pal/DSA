// int minGroups(vector<vector<int>>& arr) {                                     // brute
//         int n = arr.size();
//         int maxCnt = 0 ;
//         for(int i = 0;i<n;i++){
//             int cnt = 0;
//             int t = arr[i][0];                 // check this time 
//             for(int j = 0 ; j<n;j++){
//                 if(arr[j][0] <= t && arr[j][1] >= t ){   // overlap 
//                     cnt++;
//                 }
//                 maxCnt = max(maxCnt,cnt);
//             }
            
//         }
//         return maxCnt;
//     }






// int minGroups(vector<vector<int>>& intervals) {                               // optimal
//         int n = intervals.size();

//     vector<int> start(n), end(n);
//     for (int i = 0; i < n; i++) {
//         start[i] = intervals[i][0];
//         end[i]   = intervals[i][1];
//     }

//     sort(start.begin(), start.end());
//     sort(end.begin(), end.end());

//     int i = 0;          // pointer on start (next arrival)
//     int j = 0;          // pointer on end   (next departure)
//     int cnt = 0;        // trains at the station right now
//     int maxCnt = 0;     // biggest count seen
//     while(i<n){
//         if(start[i] <= end[j]){
//             cnt++;
//             i++;
//         }
//         else{
//             cnt--;
//             j++;
//         }
//         maxCnt = max(maxCnt,cnt);
//     }
//     return maxCnt;
//     }