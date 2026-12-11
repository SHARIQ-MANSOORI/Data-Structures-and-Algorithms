class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& arr) {

        int row = arr.size();
        int col = arr[0].size();

        int rs = 0;
        int re = row - 1;

        int cs = 0;
        int ce = col - 1;

        vector<int> temp;

        while (rs <= re && cs <= ce) {

            for (int i = cs; i <= ce; i++) {
                temp.push_back(arr[rs][i]);
            }
            rs++;

            for (int i = rs; i <= re; i++) {
                temp.push_back(arr[i][ce]);
            }
            ce--;

            if (rs <= re) {
                for (int i = ce; i >= cs; i--) {
                    temp.push_back(arr[re][i]);
                }
                re--;
            }

            if (cs <= ce) {
                for (int i = re; i >= rs; i--) {
                    temp.push_back(arr[i][cs]); 
                }
                cs++;
            }
        }

        return temp;
    }
};