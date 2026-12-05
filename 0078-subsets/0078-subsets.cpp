class Solution {
public:
  void subsetRec(int i,vector<int>&arr,vector<vector<int>>&res,vector<int>subset){
   if(i == arr.size()){
    res.push_back(subset);
    return;
   }

   subset.push_back(arr[i]);
   subsetRec(i+1,arr,res,subset);

   subset.pop_back();
   subsetRec(i+1,arr,res,subset);

  }



    vector<vector<int>> subsets(vector<int>& arr) {
      vector<int>subset;
      vector<vector<int>>res;

      subsetRec(0,arr,res,subset);
      return res;
    }
};