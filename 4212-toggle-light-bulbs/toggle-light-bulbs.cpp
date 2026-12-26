class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        // odd pe on
        // even pe off

        unordered_map<int,int> mpp;
        vector<int> v;
        for(int i = 0 ; i < bulbs.size() ; i++){
            mpp[bulbs[i]]++;
        }

        for(auto it : mpp){
            if(it.second % 2 != 0){
                v.push_back(it.first);
            }
        }
        sort(v.begin() , v.end());
        
        return v;
    }
};