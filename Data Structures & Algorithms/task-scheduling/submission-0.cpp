
class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {

        unordered_map<char, int> freq;

        for(char task : tasks) {
            freq[task]++;
        }

        priority_queue<int> pq;

        for(auto entry : freq) {
            pq.push(entry.second);
        }

        int time = 0;

        while(!pq.empty()) {

            vector<int> temp;

            int cycle = n + 1;

            while(cycle > 0 && !pq.empty()) {

                int count = pq.top();
                pq.pop();

                count--;

                if(count > 0) {
                    temp.push_back(count);
                }

                time++;
                cycle--;
            }

            
            for(int count : temp) {
                pq.push(count);
            }

           
            if(!pq.empty()) {
                time += cycle;
            }
        }

        return time;
    }
};
