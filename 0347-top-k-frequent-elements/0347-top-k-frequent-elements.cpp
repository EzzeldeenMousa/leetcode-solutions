class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        vector<pair<int, int>> res;

        for(int num: nums){
            if(!freq.contains(num)){
                freq[num] = 1;
            }

            else if(freq.contains(num)){
                freq[num]++;
            }
        }
        
        for(auto [key, val]: freq){
            res.push_back({val, key});
        }

        sort(res.rbegin(), res.rend());

        vector<int> ans;
        for(int i = 0; i < k; i++){
            ans.push_back(res[i].second);
        }

        return ans;

    }
};