class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {

        int t = target - 97;

        for(int i = 0; i < letters.size(); i++){

            int value = letters[i] - 97;

            if(value > t){

                return letters[i];
            }
        }

        return letters[0];
    }
};