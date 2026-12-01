#include <bits/stdc++.h>
using namespace std;

using pii = pair<int, int>;

int main() {
  ifstream fin("01.in");
  unordered_map<int, int> ids;
  priority_queue<pii, vector<pii>, greater<>> min_heap;
  priority_queue<pii> max_heap;
  int id;
  while (fin >> id) {
    ids[id]++;
  }
  for (auto [id, cnt] : ids) {
    min_heap.emplace(cnt, id);
    if (min_heap.size() > 3)
      min_heap.pop();
    max_heap.emplace(cnt, id);
    if (max_heap.size() > 3)
      max_heap.pop();
  }

  int min_heap_prod = 1;
  cout << "The 3 most common IDs were: " << '\n';
  while (!min_heap.empty()) {
    auto [cnt, id] = min_heap.top();
    cout << id << " (seen " << cnt << " times)" << '\n';
    min_heap_prod *= id;
    min_heap.pop();
  }
  cout << "Their product is: " << min_heap_prod << '\n';

  cout << "------" << '\n';

  int max_heap_prod = 1;
  cout << "The 3 least common IDs were: " << '\n';
  while (!max_heap.empty()) {
    auto [cnt, id] = max_heap.top();
    cout << id << " (seen " << cnt << " times)" << '\n';
    max_heap_prod *= id;
    max_heap.pop();
  }
  cout << "Their product is: " << max_heap_prod << '\n';

  fin.close();
}
