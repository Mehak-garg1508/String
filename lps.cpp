// Longest Prefix Suffix

// Given a string s, of lowercase english alphabets, find the length of the longest prefix which is also a suffix.
// Note: Prefix and suffix can be overlapping but they should not be equal to the entire string.

// Input: s = "abab"
// Output: 2
// Explanation: The string "ab" is the longest prefix and suffix. 

// nput: s = "aabcdaabc"
// Output: 4
// Explanation: The string "aabc" is the longest prefix and suffix.

#include<iostream>
#include<vector>
using namespace std;

int main(){
string s = "aabcdaabc";
vector<int>lps(s.size(),0);

int pre = 0, suff = 1;
while(suff < s.size()){
  if(s[pre] == s[suff]){
   lps[suff] = pre + 1;
   suff++;
   pre++;
  }
  else{
    if(pre == 0){
      lps[suff] = 0;
      suff++;
    }
    else{
      pre = lps[pre - 1];
    }
  }
}
cout << "Longest Prefix Suffix: " << lps[s.size() - 1];
}