class Solution {
public:
    bool isPerfectSquare(int num) {

        if(num == 1){
            return true;
        }


        for(long long i = 2; i<=num; i++){

            int long long val = i*i;

            if(val == num){
                return true;
                break;
            }
        }
        return false;
        
    }
};