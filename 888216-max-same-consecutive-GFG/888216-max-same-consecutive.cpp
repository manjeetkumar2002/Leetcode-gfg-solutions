class Solution {
  public:
    int maxConsecBits(vector<int> &arr) {
        // code here
        int ans = 0;
        int count = 0;
        int current = arr[0];
        for(int i=0;i<arr.size();i++){
            if(arr[i]==current){
                count++;
            }
            else{
                ans = max(ans,count);
                current = arr[i];
                count = 1;
            }
        }
         ans = max(ans,count);
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna