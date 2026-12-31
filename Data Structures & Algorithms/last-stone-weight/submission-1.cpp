class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;
        for(int i=0; i<(int)stones.size(); i++){
            pq.push(stones[i]);
        }
        while(pq.size()>1){
            int first = pq.top(); pq.pop();
            int second = pq.top(); pq.pop();
            int diff = ((first - second) <= 0) ? (second - first):(first - second); 
            if(diff!=0)
            pq.push(diff);
        }
        return pq.top();
    }
};
