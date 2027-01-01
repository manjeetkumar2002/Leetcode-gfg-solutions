class Solution {
  public:
  
    bool isFactorial(int N){
        int fact = 1;
        for(int num=1;num>=1;num++){
            if(fact>N) return 0;
            
            fact = fact * num;
            if(fact==N){
                return 1;
            }
        }
        
        return true;
    }
    vector<int> factorialNumbers(vector<int>& arr) {
        // code here
        vector<int> ans;
        
        for(int i=0;i<arr.size();i++){
            if(isFactorial(arr[i]))
            ans.push_back(arr[i]);
        }
        
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna