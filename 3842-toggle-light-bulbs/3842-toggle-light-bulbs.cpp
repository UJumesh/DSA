class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int , int> mp;
        for(int i =0; i<bulbs.size(); i++){
            mp[bulbs[i]]++;
        }
        vector<int>ans;
        for(auto it = mp.begin(); it != mp.end();){
            if(it->second%2==0){
               it = mp.erase(it);
            }else{
                ans.push_back(it->first);
                it++;
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};