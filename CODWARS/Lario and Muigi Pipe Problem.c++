#include <vector>

using namespace std;

vector<int> pipe_fix(const std::vector<int>& nums) {
  // your code here
  vector<int> res;
  for (int i =nums.front(); i <= nums.back();++i)
    {
    res.push_back(i);
  }
  return res;
}