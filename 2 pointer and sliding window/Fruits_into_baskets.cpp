int totalFruit(vector<int>& arr) {                                                       //brute
        int n = arr.size();
        int maxLen = 0;
        for(int i =0;i<n ;i++){
            set<int> s;
            for(int j = i ; j<n ;j++){
                s.insert(arr[j]);
                if(s.size()==3) break;
                int len = j-i+1;
                maxLen = max(maxLen,len);
            }
        }
        return maxLen;
        
    }