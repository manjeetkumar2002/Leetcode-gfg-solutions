class Solution {
  public:
    int kokoEat(vector<int>& arr, int k) {
        int ans = 1;
               int start = 0;
               int end = 0;

               for(int i=0;i<arr.size();i++){
                   start += arr[i];
                   end = max(arr[i],end);
               }

               start = start/k; // minimum speed
               if(!start) start = 1;
               while(start<=end){
                   int mid = start + (end - start)/2;
                   int time = 0;

                   for(int j=0;j<arr.size();j++){
                       time += arr[j]/mid;

                       if(arr[j]%mid){
                           time++;
                       }
                   }

                   if(time<=k){
                       ans = mid;
                       end = mid - 1;
                   }
                   else{
                       start = mid + 1;
                   }
               }
               return ans;
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna