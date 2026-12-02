class Solution {
  public:
  bool find(vector<int>&arr,int start,int end,int target){
      while(start<end){
          int sum = arr[start] + arr[end];
          if(sum==target) return true;
          else if(sum<target) start++;
          else end--;
      }
      return false;
  }
   bool fourSum(vector<int>& arr, int x) {
       sort(arr.begin(),arr.end());
       for(int i=0;i<arr.size()-3;i++){
           for(int j=i+1;j<arr.size()-2;j++){
               int start = j+1;
               int end = arr.size()-1;
               int sum = x - arr[i]-arr[j];
           // apply two sum find remaining 2 elements
               if(find(arr,start,end,sum)){
                   return true;
               }
           }

       }

       return false;
   }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna