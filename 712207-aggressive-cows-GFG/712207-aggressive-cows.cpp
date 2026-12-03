class Solution {
  public:
    int aggressiveCows(vector<int> &arr, int k) {
        // code here
        if(k>arr.size()) return -1;
        int ans = 1;
        sort(arr.begin(),arr.end());
        // check for every minimum distance
        // it is possible to place the cows
        // if not break from the loop other check next min distance because
        // we want to find the max distance value
        for(int i=1;i<=INT_MAX;i++){
            // firt cow is always place at first position
            int count = 1;
            int pos = arr[0];
            // place the remaining cows
            for(int j=1;j<arr.size();j++){
                if(pos+i<=arr[j]){
                    count++;
                    pos = arr[j];
                }
            }
            if(count<k){
                break;
            }
            else{
                ans = i;
            }
            
        }
        
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna