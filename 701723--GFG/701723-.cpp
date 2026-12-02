class Solution {
  public:
    int findPages(vector<int> &arr, int k) {
        if(k>arr.size()) return -1;
        int low = *max_element(arr.begin(),arr.end());
        int high = 0;
        
        for(int i=0;i<arr.size();i++){
            high+=arr[i];
        }
        for(int pages=low;pages<=high;pages++){
            // distribute the pages
            int stud_count = 1;
            int page_count = 0;
            for(int i=0;i<arr.size();i++){
                page_count+=arr[i];
                if(page_count>pages){
                    page_count = arr[i];
                    stud_count++;
                }
            }
            if(stud_count<=k){
                return pages;
            }
        }
        return -1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna