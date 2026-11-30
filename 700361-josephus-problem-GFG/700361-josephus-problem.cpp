class Solution {
  public:
    int winner(int person_left,int k,int index,vector<bool>& person,int n){
        if(person_left==1){
            for(int i=0;i<person.size();i++){
                if(person[i]==0) return i+1; // 1 based index
            }
        }
        
        // find the index of person we have to kill
        int kill = (k-1)%person_left;
        
        while(kill--){
            index = (index+1) % n;
            while(person[index]==1){
                index = (index+1) % n;
            }
        }
        // kill the person
        person[index] = 1;
        // find the next alive person
        while(person[index]==1){
                index = (index+1) % n;
        }
        
        return winner(person_left-1,k,index,person,n);
    }
    int josephus(int n, int k) {
        // code here
        vector<bool> person(n,0);
        return winner(n,k,0,person,n);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna