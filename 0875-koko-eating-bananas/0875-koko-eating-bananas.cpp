class Solution {
public:
    long long totalHours(vector<int> &piles, int speed) {
        long long hours = 0;

        for(auto p : piles) {
            hours += ((long long)p + speed - 1) / speed;
        }
        
        return hours;
    }



public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int st = 1;
        int end = *max_element(piles.begin(), piles.end());
        int ans = end;

        while(st <= end) {
            int mid = st + (end - st) / 2;

            if(totalHours(piles, mid) <= h) {
                ans = mid;
                end = mid - 1;
            } else {
                st = mid + 1;
            }
        }

        return ans;
    }
};