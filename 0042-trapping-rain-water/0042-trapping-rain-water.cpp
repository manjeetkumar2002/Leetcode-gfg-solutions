class Solution {
public:
    int trap(vector<int>& height) {
         int n = height.size();
    vector<int> leftMax(n),rightMax(n);
    leftMax[0] = 0;
    for(int i=1;i<height.size();i++){
        leftMax[i] = max(height[i-1],leftMax[i-1]);
    }

    rightMax[n-1] = 0;
    for(int i=n-2;i>=0;i--){
        rightMax[i] = max(height[i+1],rightMax[i+1]);
    }

    // calculate the water
    int water = 0;
    for(int i=0;i<n;i++){
        int minHeight = min(leftMax[i],rightMax[i]);
        if(minHeight-height[i]>0){
            water+=minHeight-height[i];
        }
    }

    return water;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna