
class Solution
{
public:
  int trap(vector<int> &height)
  {
    int n = height.size();

    int lmx = 0;
    int rmx = 0;
    int ans = 0, l = 0, r = n - 1;

    while (l < r)
    {
      lmx = max(lmx, height[l]);
      rmx = max(rmx, height[r]);

      if (lmx < rmx)
      {
        ans += (lmx - height[l]);
        l++;
      }
      else
      {
        ans += (rmx - height[r]);
        r--;
      }
    }
    return ans;
  }
};