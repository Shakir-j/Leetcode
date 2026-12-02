class Solution {
public:
  
    int binarySearch(vector<int>& nums, int target, bool goLeft) {
        int lo = 0;
        int hi = (int)nums.size() - 1;
        int result = -1;   

        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;   

            if (nums[mid] < target) {
                lo = mid + 1;   

            } else if (nums[mid] > target) {
                hi = mid - 1;   

            } else {
                
                result = mid;  

                if (goLeft)
                    hi = mid - 1;   
                else
                    lo = mid + 1;  
            }
        }
        return result;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        int left  = binarySearch(nums, target, true);   
        int right = binarySearch(nums, target, false);  
        return {left, right};
    }
};