class Solution {
public:
string generate(string& temp){
    int arr[26]={0};
    for(char ch:temp){
        arr[ch-'a']++;
    }
    string newword="";
    for(int i=0;i<26;i++){
        int freq=arr[i];
        if(freq>0){
            newword+=string(freq,i+'a');
        }

    }
    return newword;
}
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n=strs.size();
        vector<vector<string>> result;
        unordered_map<string,vector<string>>mpp;
        for(int i=0;i<n;i++){
            string temp=strs[i];
           string newword=generate(temp);
            mpp[newword].push_back(strs[i]);
        }
        for(auto it:mpp){
            result.push_back(it.second);
        }
        return result;
    }
};