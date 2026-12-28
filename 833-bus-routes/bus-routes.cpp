class Solution {
public:
    int numBusesToDestination(vector<vector<int>>& routes, int source, int target) {
        int n = routes.size();
        if(source == target){
            return 0;
        }
        unordered_map<int, vector<int>>mp;
        for(int i=0;i<n;i++){
            for(auto stop : routes[i]){
                mp[stop].push_back(i);
            }
        }
        if(!mp.count(source) || !mp.count(target)){
            return -1;
        }

        queue<int>q;
        vector<bool>visited(n, false);
        for(auto bus : mp[source]){
            q.push(bus);
            visited[bus] = true;
        }
        int buses = 1;
        while(!q.empty()){
            int sz = q.size();
            while(sz--){
                int bus = q.front();q.pop();
                for(auto stop : routes[bus]){
                    if(stop == target){
                        return buses;
                    }
                    for(auto nextBus : mp[stop]){
                        if(!visited[nextBus]){
                            q.push(nextBus);
                            visited[nextBus] = true;
                        }
                    }
                }
            }
            buses++;
        }
        return -1;
    }
};