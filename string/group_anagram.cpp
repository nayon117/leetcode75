vector<vector<string>> groupAnagrams(vector<string>& strs) {
    unordered_map<string, vector<string>> mp;

    for (const string& str : strs) {
        string key = str;
        sort(key.begin(), key.end());
        mp[key].push_back(str);
    }

    vector<vector<string>> result;
    for (auto& entry : mp) {
        result.push_back(move(entry.second));
    }
    
    return result;
}
