class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>> ans;
        
        // Step 1: Sort to enable Two-Pointer and easy duplicate skipping
        sort(nums.begin(), nums.end());

        // Step 2: Loop 1 (Anchor 1)
        for (int i = 0; i < n; i++) {
            // Skip duplicates for i
            // keyword: continue skips the rest of the loop and moves to the next i
            if (i > 0 && nums[i] == nums[i - 1]) continue;

            // Step 3: Loop 2 (Anchor 2)
            for (int j = i + 1; j < n; j++) {
                // Skip duplicates for j
                // TRAP: j must be strictly greater than i + 1, not just 0!
                if (j > i + 1 && nums[j] == nums[j - 1]) continue;

                // Step 4: Two Pointers for the remaining array
                int left = j + 1;
                int right = n - 1;

                while (left < right) {
                    // Cast to long long to prevent overflow
                    long long sum = (long long)nums[i] + nums[j] + nums[left] + nums[right];

                    if (sum < target) {
                        left++; // We need a bigger number
                    } 
                    else if (sum > target) {
                        right--; // We need a smaller number
                    } 
                    else {
                        // Match found!
                        ans.push_back({nums[i], nums[j], nums[left], nums[right]});
                        
                        // Move both pointers inward
                        left++;
                        right--;

                        // Skip duplicates for left and right pointers
                        while (left < right && nums[left] == nums[left - 1]) left++;
                        while (left < right && nums[right] == nums[right + 1]) right--;
                    }
                }
            }
        }
        return ans;
    }
};