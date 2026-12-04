class Solution {
public:
    string minRemoveToMakeValid(string s) {

        string ans = "";

        int open = 0;

        for(int i = 0; i < s.size(); i++){

            if(s[i] == '('){

                open++;

                ans.push_back(s[i]);
            }

            else if(s[i] == ')'){

                if(open > 0){

                    open--;

                    ans.push_back(s[i]);
                }
            }

            else{

                ans.push_back(s[i]);
            }
        }

        string result = "";

        for(int i = ans.size()-1; i >= 0; i--){

            if(ans[i] == '(' && open > 0){

                open--;
            }

            else{

                result.push_back(ans[i]);
            }
        }

        reverse(result.begin(), result.end());

        return result;
    }
};