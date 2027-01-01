class Solution {
public:
    int firstBadVersion(int n) {
        int st = 1, end = n;
        int ans = n;

        while (st <= end) {
            int mid = st + (end - st) / 2;

            if (isBadVersion(mid)) {   
                ans = mid;
                end = mid - 1;
            } else {
                st = mid + 1;
            }
        }

        return ans;
    }
};
