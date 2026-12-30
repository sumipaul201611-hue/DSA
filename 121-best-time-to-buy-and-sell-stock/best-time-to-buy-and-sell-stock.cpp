class Solution
{
public:
  int maxProfit(vector<int> &prices)
  {

    bool ok = true;
    int mn = INT_MAX;
    int x = 0;
    for (int i = 0; i < prices.size(); i++)
    {
      if (prices[i] < mn)
      {
        mn = prices[i];
      }
      else if (prices[i] - mn > x)
      {
        x = prices[i] - mn;
      }
    }

    return x;
  }
  };