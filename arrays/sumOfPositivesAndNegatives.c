// Siddhi Shahu 25070521067

#include <stdio.h>

void main() {
  int n, sumPositive = 0, sumNegative = 0, i;
  scanf("%d", &n);
  int arr[n];
  for (i = 0; i < n; i++) {
    int p;
    scanf("%d", &p);
    arr[i] = p;
  }
  for (i = 0; i < n; i++) {
    if (arr[i] > 0) {
      sumPositive = sumPositive + arr[i];
    } else {
      sumNegative = sumNegative + arr[i];
    }
  }
  printf("%d\n", sumPositive);
  printf("%d\n", sumNegative);
}
