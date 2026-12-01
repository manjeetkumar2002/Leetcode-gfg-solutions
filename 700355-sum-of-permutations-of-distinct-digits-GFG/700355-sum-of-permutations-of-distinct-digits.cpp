class Solution {
  public:
  void permut(vector<int>&arr , int &ans ,int index){
      if(index==arr.size()){
          int sum  = 0;
          for(int value:arr){
              sum = sum * 10 + value;
          }
          ans+=sum;
          return;
      }
      for(int i=index;i<arr.size();i++){
          swap(arr[i],arr[index]);
          permut(arr,ans,index+1);
          swap(arr[i],arr[index]);
      }
  }
    int getSum(vector<int>& arr) {
        // code here
        int ans = 0;
        permut(arr,ans,0);
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna