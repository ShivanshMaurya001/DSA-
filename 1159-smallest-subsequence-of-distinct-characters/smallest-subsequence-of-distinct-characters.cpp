class Solution {
public:
    string smallestSubsequence(string s) {

        unordered_map<char, int> mp;

        for (int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
        }

        unordered_map<char, bool> visited;

        string st = "";

        for (int i = 0; i < s.size(); i++) {

            mp[s[i]]--;

            if (visited[s[i]] == true) {
                continue;
            }

            while (!st.empty() &&
                   st.back() > s[i] &&
                   mp[st.back()] > 0) {

                visited[st.back()] = false;

                st.pop_back();
            }

            st.push_back(s[i]);

            visited[s[i]] = true;
        }

        return st;
        
    }
};