class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        
        if(stones.size()==1){
            return stones.front();
        }

        priority_queue<int> pq;
        for (int x : stones) {
            pq.push(x);
        }

        

        while(pq.size()>1){
            int y = pq.top();
            pq.pop();
            int x = pq.top();
            pq.pop();

            
            if(x!=y){
                y-=x;
                pq.push(y);
            }

        }

        return pq.empty()? 0: pq.top();

        return 0;
    }
};