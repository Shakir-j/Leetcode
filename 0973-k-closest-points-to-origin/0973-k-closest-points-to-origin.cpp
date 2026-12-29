class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        // Max-heap storing: {squared_distance, {x, y}}
        priority_queue<pair<int, pair<int, int>>> maxh;
        
        int n = points.size();
        for (int i = 0; i < n; i++) {
            int x = points[i][0];
            int y = points[i][1];
            int dist = x * x + y * y;
            
            maxh.push({dist, {x, y}});
            
            // Keep only the k closest points in the heap
            if (maxh.size() > k) {
                maxh.pop();
            }
        }
        
        vector<vector<int>> result;
        while (maxh.size() > 0) {
            pair<int, int> p = maxh.top().second;
            result.push_back({p.first, p.second});
            maxh.pop();
        }
        
        return result;
    }
};