
class Solution {
public:
    string findOrder(vector<string> &words) {

        vector<int> adj[26];
        vector<int> indeg(26, 0);
        vector<int> present(26, 0);

        // Step 1: Mark all unique characters
        for(auto &word : words) {
            for(char ch : word) {
                present[ch - 'a'] = 1;
            }
        }

        // Step 2: Build the graph
        for(int i = 0; i < words.size() - 1; i++) {

            string str1 = words[i];
            string str2 = words[i + 1];

            int j = 0;

            while(j < str1.size() && j < str2.size()
                  && str1[j] == str2[j]) {
                j++;
            }

            // Step 3: Handle invalid prefix case
            if(j == min(str1.size(), str2.size())) {
                if(str1.size() > str2.size()) {
                    return "";
                }
                continue;
            }

            int u = str1[j] - 'a';
            int v = str2[j] - 'a';

            adj[u].push_back(v);
            indeg[v]++;
        }

        // Step 4: Initialize queue
        queue<int> q;
        int n = 0;

        for(int i = 0; i < 26; i++) {

            if(present[i]) {
                n++;

                if(indeg[i] == 0) {
                    q.push(i);
                }
            }
        }

        // Step 5: Topological Sort
        string ans = "";

        while(!q.empty()) {

            int node = q.front();
            q.pop();

            ans += char(node + 'a');

            for(int neighbor : adj[node]) {

                indeg[neighbor]--;

                if(indeg[neighbor] == 0) {
                    q.push(neighbor);
                }
            }
        }

        // Step 6: Check for cycle
        if(ans.size() == n) {
            return ans;
        }

        return "";
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna