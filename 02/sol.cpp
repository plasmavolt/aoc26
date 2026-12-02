#include <bits/stdc++.h>
using namespace std;

const unordered_map<char, int> nat_by_color = {
    {'r', 0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5},
};

const int n = nat_by_color.size();

int wrapping_mod(int a, int q) {
  int r = a % q;
  if (r > 0)
    return r;
  else
    return r + q;
}

int main() {
  ifstream fin("02.in");
  string ins;
  fin >> ins;

  // part 1
  int curr = 0, ans = 0;
  for (char c : ins) {
    int next = nat_by_color.at(c);
    ans += wrapping_mod(next - curr, n);
    curr = next;
  }
  cout << "A robot with the given program would travel a total distance of "
       << ans << '\n';

  // part 2
  int optimal = 0;
  vector<int> occurs(n);
  for (char c : ins) {
    occurs[nat_by_color.at(c)]++;
  }
  for (int x : occurs) {
    optimal += n * x;
  }
  optimal -= n - 1; // jump one less for each change in color
  cout << "The given program could be rearranged for a total distance of "
       << optimal << '\n';
}
