class Solution {
public:
    bool checkPerfectNumber(int num) {

        long long ans = 0;

        long long  n = 1;

        while(n <= num/2){

            int temp = num;

            if(temp%n == 0){
                ans += n;
            }

            n++;
        }


        return ans == num;
        
    }
};