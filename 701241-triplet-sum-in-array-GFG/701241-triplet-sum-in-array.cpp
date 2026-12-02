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
    bool hasTripletSum(vector<int> &arr, int target) {
        sort(arr.begin(),arr.end());
        for(int i=0;i<arr.size()-2;i++){
            int start = i+1;
            int end = arr.size()-1;
            int sum = target - arr[i];
            // apply two sum find remaining 2 elements
            if(find(arr,start,end,sum)){
                return true;
            }
        }

        return false;

    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna