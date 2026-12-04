class Solution {
public:
    string smallestSubsequence(string s) {
        // STEP 1: Count frequency of every character
        unordered_map<char, int> mp;

        for (int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
        }

        // STEP 2: Track whether a character is already present
        // in our answer string (stack)
        unordered_map<char, bool> visited;

        // STEP 3: Use string as a stack
        string st = "";

        // Traverse the original string
        for (int i = 0; i < s.size(); i++) {

            // Current character is processed,
            // so decrease its remaining frequency
            mp[s[i]]--;

            // If current character is already present
            // in stack, skip it to avoid duplicates
            if (visited[s[i]] == true) {
                continue;
            }

            // STEP 4: Maintain lexicographically smallest order
            // Check whether the stack's top character
            // is greater than the current character
            // and whether that top character appears again later
            while (!st.empty() &&
                   st.back() > s[i] &&
                   mp[st.back()] > 0) {

                // We are removing stack's top character,
                // so mark it as not visited
                visited[st.back()] = false;

                // Remove the larger character from stack
                st.pop_back();
            }

            // STEP 5: Insert current character into stack
            st.push_back(s[i]);

            // Mark current character as visited
            visited[s[i]] = true;
        }

        // Stack now contains the required answer
        return st;
        
    }
};


