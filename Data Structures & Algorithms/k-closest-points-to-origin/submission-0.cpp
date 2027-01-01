class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        // calculate the dist of each point and then push in queue, the least value is the closest
        priority_queue<double> pq;
        unordered_map<double,vector<vector<int>>> mp;
        for(int i=0; i<(int)points.size(); i++){
            double dist = calculate_dist(points[i][0], points[i][1]);
            mp[dist].push_back({points[i][0],points[i][1]});
            pq.push(dist);
        }
        
        vector<vector<int>> ans;
        while(pq.size()>k){
            pq.pop();
            
        }
        while(!pq.empty()){
            double top = pq.top(); 
            pq.pop();
            while(!pq.empty() && pq.top()==top) pq.pop();
            for(auto x: mp[top]){
                ans.push_back(x);
            }
        }
        
        return ans;
    }

    double calculate_dist(int x, int y){
        double res = sqrt(pow(x,2) + pow(y,2));
        return res;
    }
};
