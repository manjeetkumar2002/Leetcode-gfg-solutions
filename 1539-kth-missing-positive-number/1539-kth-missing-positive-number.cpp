class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int start = 0;
    int end = arr.size()-1;
    int ans = arr.size();
    while(start<=end){
        int mid = start + (end-start)/2;

        if(arr[mid]-mid-1>=k){
            ans = mid;
            end = mid-1;
        }
        else{
            start = mid + 1;
        }
    }
    return ans+k;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna