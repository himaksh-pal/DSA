#include<bits/stdc++.h>
using namespace std;
int candyB(vector<int>& arr) {                          // brute
        int n = arr.size();
        vector<int> left(n);
        left[0]=1;
        vector<int> right(n);
        right[n-1]=1;
        
        int cnt = 1;
        for(int i=1 ;i<n;i++ ){
            if(arr[i-1]<arr[i]) cnt++;
            else cnt=1;
            left[i]=cnt;
        }

        cnt =1;
        for(int i=n-2 ;i>=0;i-- ){
            if(arr[i]>arr[i+1]) cnt++;
            else cnt=1;
            right[i]=cnt;
        }
        
        int sum = 0;
        for(int i = 0 ; i<n;i++) sum += max(left[i],right[i]);

        return sum;
    }

    // int candy(vector<int>& arr) {                        // better
    //     int n = arr.size();
    //     vector<int> left(n,1);
    //     for(int i=1 ;i<n;i++ ){
    //         if(arr[i-1]<arr[i]) left[i]=left[i-1]+1;
    //         else left[i]=1;
    //     }

    
    //     int right = 1;
    //     int sum = left[n-1];
    //     for(int i=n-2 ;i>=0;i-- ){
    //         if(arr[i]>arr[i+1]){ 
    //             right= right+1;
    //         }
    //         else right=1;
    //         sum = sum + max(left[i],right);
    //     }
    //     return sum;
        
        
    // }

    int candy(vector<int>& arr) {                  //optimal
        int n = arr.size();
        int sum = 1 ;
        int i = 1;
        while(i<n){
            if(arr[i]==arr[i-1]){
                sum++;
                i++;
                continue;
            }

            int peak = 1;
            while(i<n && arr[i]>arr[i-1]){
                peak++;
                sum+=peak;
                i++;
            }

            int down = 1;
            while(i<n && arr[i]<arr[i-1]){
                sum+=down;
                down++;
                i++;
            }
            if(down > peak){
                sum += down - peak;
            }
        }
        return sum;
        
        
    }
int main(){
    vector<int> arr = {1,2,3,1,6};
    cout<<candy(arr);
    return 0;
}