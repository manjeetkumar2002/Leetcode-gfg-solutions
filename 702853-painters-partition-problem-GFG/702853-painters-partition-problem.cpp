class Solution {
  public:
    int minTime(vector<int>& arr, int k) {
        // code here
        if (k > arr.size())
                return -1;

            int minPages = *max_element(arr.begin(), arr.end());
            long long int maxPages = 0;

            for (int i = 0; i < arr.size(); i++)
            {
                maxPages += arr[i];
            }

            long long int ans = -1;
            while (minPages <= maxPages)
            {
                long long int maxAllowedPages = minPages + (maxPages - minPages) / 2;
                // distribute the books
                int studentCount = 1;
                long long int currentStudentPages = 0;

                // Distribute books among students
                for (int i = 0; i < arr.size(); i++)
                {

                    currentStudentPages += arr[i];

                    if (currentStudentPages > maxAllowedPages)
                    {
                        currentStudentPages = arr[i];
                        studentCount++;
                    }
                }

                if (studentCount <= k)
                {
                    ans = maxAllowedPages;
                    maxPages = maxAllowedPages - 1;
                }
                else
                {
                    minPages = maxAllowedPages + 1;
                }
            }
            return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna