// Find the index of the first occurence in a string

// Given two strings needle and haystack, return the index of the first
//  occurrence of needle in haystack, or -1 if needle is not part of haystack.

// Input: haystack = "onionionson", needle = "onions"
// Output: 3

#include <iostream>
#include<vector>
using namespace std;

void lps_find(string s, vector<int>&lps){
int prefix = 0;
int suffix = 1;
while(suffix < s.size()){
  if(s[prefix] == s[suffix]){
    lps[suffix] = prefix + 1;
    prefix++;
    suffix++;
  }
  else{
    if(prefix == 0){
      lps[suffix] = 0;
      suffix++;
    }
    else{
      prefix = lps[prefix - 1];
    }
  }
}
}

int main(){
  string haystack = "onionionson";
  string needle = "onions";

  // Approach 1 with time complexity O(n*m)
  int n = haystack.size();
  int m = needle.size();

  for(int i = 0; i < n; i++){
    int first = i;
    int second = 0;
    while(second < needle.size()){
      if(haystack[first] != needle[second]){
        break;
      }
      else{
        first++;
        second++;
      }
    }
    if(second == m)
    cout << "Index of first occurence is: " << first - second;
  }
cout << endl;
  // Approach 2 time Complexity O(n) and space complexity O(n)
  // using lps
  int first = 0;
  int second = 0;
  vector<int>lps(needle.size() , 0);
  lps_find(needle,lps);
  while (first < n && second < m)
  {
    if(haystack[first] == needle[second])
    {
      first++;
      second++;
    }
    else{
     if(second == 0){
      first++;
     }
     else{
      second = lps[second - 1];
     }
    }
    if(second == m)
    cout << "Index of first occurence: " << first - second;
  }
  

  return 0;
}