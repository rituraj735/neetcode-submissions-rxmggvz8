class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int time=0;
        priority_queue<int> pq; // to store the most freq process
        queue<pair<int,int>> q; // to store any remaining processes while processing 

        vector<int> count(26,0);
        for(char ch: tasks){
            count[ch-'A']++;
        }
        for(int cnt: count){
            if(cnt>0){
                pq.push(cnt);
            }
        }
        while(!pq.empty() || !q.empty()){
            time++;

            if(pq.empty()){
                time = q.front().second;
            } else {
                int left_count = pq.top() -1 ;
                pq.pop();
                if(left_count>0){
                    q.push({left_count,time+n});
                }
            }

            if(!q.empty() && q.front().second == time){
                pq.push(q.front().first);
                q.pop();
            }
        }
        return time;
    }
};
