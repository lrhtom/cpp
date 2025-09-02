#include <bits/stdc++.h>
using namespace std;
int main() {
  char c;
  string t;
  while (scanf("%c", &c) != EOF) {
    if (c == '\n') {
      cout << t;
      break;
    } else if (!(isdigit(c) || isalpha(c))) {
      cout << t << endl, t = "";
    } else
      t += c;
  }
  return 0;
}
