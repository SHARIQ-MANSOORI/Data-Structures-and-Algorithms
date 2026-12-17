class Solution {
public:
    double myPow(double x, int n) {

        double ans = 1;
        
        long long power = n;
        if(power < 0){
            power = -power;
        }


        int m = n;

       
        


        while(power > 0){

            if(power % 2 == 0){

                // even
                x = x*x;
                power = power/2;
            }
            else{

                // odd
                ans = ans*x;
                power = power-1;
            }
        }


        if(m < 0) ans = 1.0/ans;

        return ans;
        
    }
};