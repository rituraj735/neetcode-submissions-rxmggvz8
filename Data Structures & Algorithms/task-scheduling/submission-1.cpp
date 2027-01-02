class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> count(26, 0);
        for(char task: tasks){
            count[task-'A']++;
        }
        // tasks = ["A", "A", "A", "B", "C"], n = 3
        // count = {3, 1, 1, 0, 0 , 0, 0 , 0 .......}
        priority_queue<int> maxHeap;
        for(int cnt: count){
            if(cnt>0){
                maxHeap.push(cnt);
            }
        }
        // maxHeap = [3, 1, 1]
        int time = 0;
        queue<pair<int,int>> q;
        while(!maxHeap.empty() || !q.empty()){
            time++; // time = 6
            
            if(maxHeap.empty()){
                time = q.front().second;
                // time = 8
            } else{
                int cnt = maxHeap.top() - 1;
                // cnt = 1
                // out: "A" -> "B" -> "C" -> idle -> "A"
                maxHeap.pop();
                // maxHeap = []
                if(cnt > 0){ // if the count is left we need to put it in the queue for further processing
                    q.push({cnt, time+n});
                    // q = []
                    // the next process never re-appears so no need to trouble the queue
                }
            }

            if(!q.empty() && q.front().second == time){
                maxHeap.push(q.front().first);
                // maxHeap = [1]
                q.pop();
                // q = []
            }
        }
        return time;
    }
};
