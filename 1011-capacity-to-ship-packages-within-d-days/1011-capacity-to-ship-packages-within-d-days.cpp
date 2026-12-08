class Solution {
public:
    int fxn(vector<int>& arr, int mid) {

        int tp = 1;
        int tl = 0;

        int i = 0;

        while (i < arr.size()) {

            if (arr[i] + tl <= mid) {
                tl += arr[i];
            } else {

                tl = 0;
                tp += 1;
                i--;
            }
            i++;
        }

        return tp;
    }
    int sum(vector<int>& arr) {

        int tot = 0;
        for (int i : arr) {
            tot += i;
        }

        return tot;
    }
    int shipWithinDays(vector<int>& arr, int k) {

        int start = *max_element(arr.begin(), arr.end());
        int end = sum(arr);
        int ans = -1;

        while (start <= end) {
            int mid = start + (end - start) / 2;

            int tp = fxn(arr, mid);

            if (tp <= k) {
                ans = mid;
                end = mid - 1;
            } else {

                start = mid + 1;
            }
        }

        return ans;
    }
};