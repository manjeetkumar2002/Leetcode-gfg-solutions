class Solution {
  public:
    int findMaxAverage(vector<int>& arr, int k) {
        // code here
        int sum = 0;
        
        for(int i = 0;i<k;i++)
        sum+=arr[i];
        
        
        int index = 0;
        int left = 0;
        int right = k;
        int maxSum = sum;
        while(right<arr.size()){
            sum+=arr[right++];
            sum-=arr[left++];
            if(sum>maxSum){
                maxSum = sum;
                index = left;
            }
           
           
        }
        
        return index;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna