#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    int arr[] = {100, 4, 200, 1, 3, 2};
    int n = 6;

    unordered_set<int> s;

    for (int x : arr)
        s.insert(x);

    int longest = 0;

    for (int x : s) {
        if (s.find(x - 1) == s.end()) {
            int current = x;
            int count = 1;

            while (s.find(current + 1) != s.end()) {
                current++;
                count++;
            }

            longest = max(longest, count);
        }
    }

    cout << "Longest Consecutive Sequence = "
         << longest;

    return 0;
}
