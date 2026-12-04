class Solution {
public:
    bool areOccurrencesEqual(string s) {
        unordered_map<int,int>um;
  
        for(int i=0;i<s.size();i++){
            um[s[i]]++;
        }
        int ans =um.begin()->second;

        for(auto it: um){
            if(it.second!=ans){
          return false;
            }
        }
        return true;
    }
};