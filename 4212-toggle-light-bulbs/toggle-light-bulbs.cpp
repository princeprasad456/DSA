class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> freq;
        for(int bulb:bulbs){
            freq[bulb]++;
        }
        vector<int> result;
        for(auto&[bulb,count]:freq){
            if(count%2!=0){
                result.push_back(bulb);
            }
        }
        sort(result.begin(),result.end());
        return result;
    }
};