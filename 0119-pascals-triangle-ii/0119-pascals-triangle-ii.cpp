class Solution {
public:
    vector<int> getRow(int n) {

        vector<int> temp = {1};
        if(n == 0) return temp;

        long long ans = 1;
    

        for(int i = 1 ; i <= n  ; i++){

            ans = ans*(n-i+1);
            ans = ans/i;
            temp.push_back(ans);
        }

        return temp;
    }
};