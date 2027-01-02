class Solution {
  public:
    bool isPrime(int n){
        if(n==1) return false;
        for(int i=2;i<=sqrt(n);i++){
            if(n%i==0){
                return false;
            }
        }
        
        return true;
    }
    vector<int> superPrimes(int n) {
        // code here
        vector<int> primes;
        
        for(int i=2;i<=n;i++){
            if(isPrime(i))
            primes.push_back(i);
        }
        vector<int> ans;
        for(int i=0;i<primes.size();i++){
            if(isPrime(i+1))
            ans.push_back(primes[i]);
        }
        
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna