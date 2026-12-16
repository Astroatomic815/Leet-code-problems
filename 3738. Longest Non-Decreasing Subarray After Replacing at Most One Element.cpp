#include <algorithm>
#include <vector>

using namespace std;

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if (n <= 1) return n;

        vector<int> left(n, 1), right(n, 1);
        int ans = 1;

        for (int i = 1; i < n; ++i) {
            if (nums[i] >= nums[i - 1]) {
                left[i] = left[i - 1] + 1;
            }
            ans = max(ans, left[i]);
        }

        for (int i = n - 2; i >= 0; --i) {
            if (nums[i] <= nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        for (int i = 0; i < n; ++i) {
            if (i == 0) {
                ans = max(ans, 1 + right[1]);
            } else if (i == n - 1) {
                ans = max(ans, 1 + left[n - 2]);
            } else if (nums[i - 1] <= nums[i + 1]) {
                ans = max(ans, left[i - 1] + 1 + right[i + 1]);
            } else {
                ans = max(ans, max(left[i - 1], right[i + 1]) + 1);
            }
        }

        return ans;
    }
};
