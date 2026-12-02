class Solution {
public:
    int trap(vector<int>& height) {
      // find the max value index (maxBuilding)
    int n = height.size();
    int index = 0;
    int maxHeight = height[0];
    int water = 0;
    for(int i=0;i<n;i++){
        if(height[i]>maxHeight){
            maxHeight = height[i];
            index = i;
        }
    }

    // calculate water for left portion 
    int leftMax = 0;
    for(int i=0;i<index;i++){
        if(leftMax>height[i]){
            water+= leftMax- height[i];
        }
        else{
            leftMax = height[i];
        }
    }
    // calculate water for right portion 
    int rightMax = 0;
    for(int i=n-1;i>index;i--){
        if(rightMax>height[i]){
            water+= rightMax- height[i];
        }
        else{
            rightMax = height[i];
        }
    }
    return water;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna