class Solution {
  public:
  void generateAllNBitNumbers(int n, int index, vector<int> &temp, vector<vector<int>> &ans)
  {
      if (index == n)
      {
          ans.push_back(temp);
          return;
      }

      // choose 0
      temp.push_back(0);
      generateAllNBitNumbers(n, index + 1, temp, ans);
      temp.pop_back();
      // choose 1
      temp.push_back(1);
      generateAllNBitNumbers(n, index + 1, temp, ans);
      temp.pop_back();
  }
    vector<string> nBitBinary(int n) {
        // code here
        vector<int> temp;
        vector<vector<int>> ans;
        vector<string> res;
        generateAllNBitNumbers(n, 0, temp, ans);

            // print the valid N bit numbers
            for (int i = ans.size()-1;i>=0; i--)
            {
                vector<int> prefix;
                bool flag = true;
                       for (int j = 0; j < ans[i].size(); j++)
                       {
                           prefix.push_back(ans[i][j]);
                           int count0 = 0;
                           int count1 = 0;
                           // traverse prefix vector
                           for (int k = 0; k < prefix.size(); k++)
                           {
                               if (prefix[k] == 1)
                                   count1++;
                               else
                                   count0++;
                           }
                           if (count1 < count0)
                           {
                               flag = false;
                            break;
                           }
                       }
                if(flag){
                    string temp;
                     for (int j = 0; j < ans[i].size(); j++)
                      temp.push_back(ans[i][j]+'0');
                      
                      res.push_back(temp);
                }
            }
            return res;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna