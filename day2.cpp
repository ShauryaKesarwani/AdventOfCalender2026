#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>
using namespace std;

int mod(int a, int b);

int main() {
  ifstream file("./inputday2.txt");
  unordered_map<char, int> colour_ids = {{'r', 0}, {'o', 1}, {'y', 2},
                                         {'g', 3}, {'b', 4}, {'v', 5}};
  int dist = 0;
  string s = "roygbv";
  getline(file, s);
  char prev = 'r';
  cout << mod(-4, 6) << endl << endl;
  int jump;

  for (const auto &c : s) {
    // cout << colour_ids[c] << endl;
    if (c == prev) {
      jump = 6;
      cout << c << ": " << jump << endl;
    } else {
      jump = mod((colour_ids[c] - colour_ids[prev]), 6);
      cout << c << ": " << jump << endl;
    }
    dist += jump;
    prev = c;
  }
  cout << "\n" << dist << "\n";
}

int mod(int a, int b) { return (a % b + 6) % 6; }
