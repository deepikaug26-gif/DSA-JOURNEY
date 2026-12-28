 #include <bits/stdc++.h>
  using namespace std;class Solution {
  public:
  
    vector<int> getMinMax(vector<int> &arr) {
        int smallest=INT_MAX;
        int largest=INT_MIN;
        for( int i=0;i<arr.size();i++){
            smallest=min(arr[i],smallest);
            largest=max(arr[i],largest);
        }
        return {smallest,largest};
    }
};
