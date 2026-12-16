class Solution {
public:
    string frequencySort(string s) {
        int n = s.size();
        unordered_map<char, int>mp;
        string result = "";

        for(int i=0; i<n; i++){
            mp[s[i]]++;
        }
        vector<pair<int, char>>v;

        for(auto it : mp){
            v.push_back({it.second, it.first});
        }
        sort(v.rbegin(), v.rend());

        for(auto it: v){
            result += string(it.first, it.second);
        }
        return result;
    }
};