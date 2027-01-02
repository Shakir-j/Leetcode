class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int> sorted = arr;
        sort(sorted.begin(), sorted.end());

        unordered_map<int, int> rank;

        for (int v : sorted) {
            rank.emplace(v, rank.size() + 1);
        }
        
        for (int& v : arr) v = rank.at(v);
        return arr;
    }
};