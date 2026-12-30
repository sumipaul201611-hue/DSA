class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {

      int n1=nums1.size();
      int n2=nums2.size();

      if(n1>n2){
        swap(nums1,nums2);
      }

      unordered_set<int>st(nums1.begin(),nums1.end());
      vector<int>r;

      for(int x:nums2){
         if(st.count(x)){
             r.push_back(x);
             st.erase(x);
         }
      }
      return r;
        
    }
};