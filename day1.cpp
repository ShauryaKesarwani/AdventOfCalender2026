#include <bits/stdc++.h>
#include <fstream>
#include <iostream>
#include <iterator>
#include <unordered_map>
#include <vector>
using namespace std;

int main() {
  ifstream file("inputday1.txt");
  int num;
  // vector<int> nums;
  unordered_map<int, int> count;

  while (file >> num) {
    count[num]++;
  }

  vector<pair<int, int>> nums(count.begin(), count.end());
  sort(nums.begin(), nums.end(),
       [](auto &a, auto &b) { return a.second < b.second; });

  int mult = 1;
  for (int i = 0; i < 3; i++) {
    mult *= nums[i].first;
    cout << nums[i].first << " " << nums[i].second << endl;
  }

  cout << mult << endl;

  // for (const auto &pair : count) {
  //   cout << pair.first << " " << pair.second << endl;
  // }

  // while (file >> num) {
  //   nums.push_back(num);
  //   // cout << num << endl;
  // }
}
