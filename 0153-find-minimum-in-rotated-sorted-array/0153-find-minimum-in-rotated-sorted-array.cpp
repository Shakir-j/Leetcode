class Solution {
public:
    int findMin(vector<int>& nums) {
        int st = 0, end = nums.size() - 1;
        int ans = INT_MAX;

        while(st <= end) {
            int mid = st + (end - st) / 2;

            // Entire search range is sorted
            if(nums[st] <= nums[end]) {
                ans = min(ans, nums[st]);
                break;
            }

            // Left half is sorted
            if(nums[st] <= nums[mid]) {
                ans = min(ans, nums[st]);
                st = mid + 1;
            }

            // Right half contains the rotation point
            else {
                ans = min(ans, nums[mid]);
                end = mid - 1;
            }
        }

        return ans;
    }
};