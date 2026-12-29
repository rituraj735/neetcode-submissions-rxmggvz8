class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        for(auto x: prerequisites){
            adj[x[0]].push_back(x[1]);
        }
        
        vector<int> output;
        unordered_set<int> visit;
        unordered_set<int> cycle;

        for(int course=0; course < numCourses; course++){
            if(!dfs(course, adj, visit, cycle,output)){
                return {};
            }
        }
        return output;
    }

    bool dfs(int course, vector<vector<int>>& adj, unordered_set<int>& visit, unordered_set<int>& cycle, vector<int>& output){
        if(cycle.count(course)){
            return false;
        }
        if(visit.count(course)){
            return true;
        }

        cycle.insert(course);
        if(!adj[course].empty()){
            for(auto pre: adj[course]){
                if(!dfs(pre, adj, visit, cycle, output)){
                    return false;
                }
            }
        }
        cycle.erase(course);
        visit.insert(course);
        output.push_back(course);
        return true;
    }
};
