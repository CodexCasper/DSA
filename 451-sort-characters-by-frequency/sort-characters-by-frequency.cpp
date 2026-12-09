class cmp {
public:
    bool operator()(pair<char, int>& a, pair<char, int>& b) {
        return a.second < b.second;
    }
};
class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int>mpp;
        for(char ch: s){
            mpp[ch]++;
        }
        priority_queue<pair<char,int>,
                       vector<pair<char,int>>,
                       cmp> maxheap;
        for(auto it: mpp){
            maxheap.push({it.first , it.second});
        }
        string ans = "";
        while(!maxheap.empty()){
            pair<char,int> curr = maxheap.top();
            maxheap.pop();

            int freq = curr.second;
            char word = curr.first;
            while(freq--){
                ans.push_back(word);
            }
        }
        return ans;
    }
};