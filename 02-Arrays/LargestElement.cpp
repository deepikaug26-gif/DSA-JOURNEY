class Solution {
  public:
    int largest(vector<int> &arr) {
        
        
            int largestelement = INT_MIN;

            for(int i = 0; i <arr.size(); i++) {
                largestelement = max(arr[i], largestelement);
            }

            return largestelement;
        }
        
    
};
