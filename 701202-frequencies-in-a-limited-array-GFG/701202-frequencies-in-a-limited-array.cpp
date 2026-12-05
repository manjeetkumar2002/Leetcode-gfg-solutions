class Solution {
  public:
    vector<int> frequencyCount(vector<int>& arr) {
        // code here
        int n=arr.size();
        for(int i=0;i<n;i++){
               arr[i]--;
           }

           // Encode each element's frequency at its index by adding n.
           // arr[i] % n gives the original index even after n is added multiple times.
           for(int i=0;i<n;i++){
               arr[arr[i]%n]+=n;
           }
           
           for(int i=0;i<n;i++){
               arr[i] = arr[i]/n;
           }
           return arr;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna