class Solution {
  public:
    int aggressiveCows(vector<int> &arr, int k) {
        // code here
        if(k>arr.size()) return -1;
        int ans = 1;
        sort(arr.begin(),arr.end());
        int start = 1;
        int end = arr[arr.size()-1] - arr[0];
        while(start<=end){
            int mid = start + (end - start)/2;
            // firt cow is always place at first position
            int count = 1;
            int pos = arr[0];
            // place the remaining cows
            for(int j=1;j<arr.size();j++){
                if(pos+mid<=arr[j]){
                    count++;
                    pos = arr[j];
                }
            }
            if(count<k){
                end = mid-1;
            }
            else{
                ans = mid;
                start = mid + 1;
            }
            
        }
        
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna