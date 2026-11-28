class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();

        if(n == 0) {
            return 0;
        }

        vector<int> temp;

        for(int num : nums) {
            bool present = false;

            for(int val : temp) {
                if(val == num) {
                    present = true;
                    break;
                }
            }

            if(!present) {
                temp.push_back(num);
            }
        }

        for(int i = 0; i < temp.size(); i++) {
            nums[i] = temp[i];
        }

        return temp.size();
    }
};