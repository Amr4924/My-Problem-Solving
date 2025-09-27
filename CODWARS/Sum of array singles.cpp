#include <vector>
using namespace std;

int repeats(vector<int>v){
  //...  
  int res=0;
  for(auto n:v)
  {
    if(count(v.begin(),v.end(), n) ==1) res+=n;
  }
  
  return res;
}