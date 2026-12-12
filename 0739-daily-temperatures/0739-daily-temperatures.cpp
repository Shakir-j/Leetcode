class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& arr) {
        int n = arr.size();
        vector<int> answer(n, 0);
        stack<int> candidates;
 
        
        for (int i = n - 1; i >= 0; i--) {
            
            while (!candidates.empty() && arr[candidates.top()] <= arr[i]) {
                candidates.pop();
            }
 
            
            if (!candidates.empty()) {
                answer[i] = candidates.top() - i;
            }
 
            candidates.push(i);
        }
 
        return answer;
    }
};
 