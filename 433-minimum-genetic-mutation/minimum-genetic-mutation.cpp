class Solution {
public:
    int bfs(string startGene, string endGene, vector<string>& bank, set<string>& visited){
        queue<string>q;
        q.push(startGene);
        visited.insert(startGene);
        int mutation = 0;
        while(!q.empty()){
            int sz = q.size();
            while(sz--){
                string node = q.front();
                q.pop();
                if(node == endGene) return mutation;
                for(auto gene : bank){
                    int ct = 0;
                    int i = 0;
                    while(i<8){
                        if(gene[i] != node[i]){
                            ct++;
                        }
                        i++;
                    }
                    if(ct == 1){
                        if(visited.find(gene) == visited.end()){
                            q.push(gene);
                            visited.insert(gene);
                        }
                    }
                }
            }
            mutation++;
            
        }
        return -1;
    }
    int minMutation(string startGene, string endGene, vector<string>& bank) {
        set<string>visited;
        return bfs(startGene, endGene, bank, visited);
    }
};
