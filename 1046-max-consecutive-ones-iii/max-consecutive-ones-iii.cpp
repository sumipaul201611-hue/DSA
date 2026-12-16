class Solution
{
public:
  int longestOnes(vector<int> &nums, int k)
  {

    int n = nums.size();
    int mx = 0;
    int cnt = 0;
    int l = 0;

    for (int i = 0; i < n; i++)
    {

      if (nums[i] == 0)
      {
        cnt++;
      }
      while (cnt > k)
      {
        if (nums[l] == 0)
        {
          cnt--;
        }
        l++;
      }
      mx = max(mx, i - l + 1);
    }

    return mx;
  }
};