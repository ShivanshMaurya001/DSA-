
class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {

        int n = arr.size();
        long long mod = 1e9 + 7;

        vector<int> pse(n);
        vector<int> nse(n);

        stack<int> st;

        // STEP 1: Find Previous Smaller Element (PSE)
        // Traverse from left to right

        for(int i = 0; i < n; i++) {

            // Remove elements greater than or equal to current element
            while(!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }

            // If stack is empty, no previous smaller element exists
            if(st.empty()) {
                pse[i] = -1;
            }
            else {
                pse[i] = st.top();
            }

            // Push current index into stack
            st.push(i);
        }

        // Clear stack before finding NSE
        while(!st.empty()) {
            st.pop();
        }


        // STEP 2: Find Next Smaller Element (NSE)
        // Traverse from right to left

        for(int i = n - 1; i >= 0; i--) {

            // Remove elements greater than current element
            while(!st.empty() && arr[st.top()] > arr[i]) {
                st.pop();
            }

            // If stack is empty, no next smaller element exists
            if(st.empty()) {
                nse[i] = n;
            }
            else {
                nse[i] = st.top();
            }

            // Push current index into stack
            st.push(i);
        }


        // STEP 3: Calculate contribution of every element

        long long ans = 0;

        for(int i = 0; i < n; i++) {

            // Number of choices on left side
            long long left = i - pse[i];

            // Number of choices on right side
            long long right = nse[i] - i;

            // Current element is minimum in (left * right) subarrays
            long long contribution = arr[i] * left * right;

            // Add contribution to final answer
            ans = (ans + contribution) % mod;
        }

        return ans;
    }
};
