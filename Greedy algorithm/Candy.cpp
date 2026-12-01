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
int main(){
    vector<int> arr = {1,2,3,1,6};
    cout<<candyB(arr);
    return 0;
}