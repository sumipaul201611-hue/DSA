
class Solution
{
public:
  vector<vector<string>> groupAnagrams(vector<string> &strs)
  {
    unordered_map<string, vector<string>> mp;

    for (string s : strs)
    {
      string x = s;
      sort(x.begin(), x.end());
      mp[x].push_back(s);
    }

    vector<vector<string>> r;

    for (auto &pair : mp)
    {
      r.push_back(pair.second);
    }

    return r;
  }
};