class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<long long,int>> pq;   // max-heap of (d², index)
        for (int i = 0; i < (int)points.size(); i++) {
            long long d2 = 1LL*points[i][0]*points[i][0]
                         + 1LL*points[i][1]*points[i][1];
            pq.emplace(d2, i);
            if ((int)pq.size() > k) pq.pop();     // evict the farthest
        }
        vector<vector<int>> ans;
        while (!pq.empty()) {
            ans.push_back(points[pq.top().second]);
            pq.pop();
        }
        return ans;
    }
};