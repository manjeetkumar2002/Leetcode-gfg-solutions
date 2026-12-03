class Solution {
  public:
    int kokoEat(vector<int>& arr, int k) {
        int ans = 1;
        
        for(int i=1;i<=INT_MAX;i++){
            int time = 0;
            
            for(int j=0;j<arr.size();j++){
                time += arr[j]/i;
                
                if(arr[j]%i){
                    time++;
                }
            }
            
            if(time<=k){
                ans = i;
                break;
            }
        }
        return ans;
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna