#include <iostream>
#include <unistd.h>
#include <cstdlib>
using namespace std;
// problem 12
// int main() {
//     int n;
//     cin >> n;
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             cout << "*";
//         }
//         cout << endl;
//     }
// }
// problem 13
// int main() {
//     int n;
//     cin >> n;
//     for (int i = 0; i < n; i++) {
//
//         for (int j = 0; j < i; j++) {
//             cout << "*";
//         }
//         cout << endl;
//     }
// }
// problem 14
// int main() {
//     int n;
//     cin >> n;
//     for (int i = 0; i <= n; i++) {
//
//         for (int j = 1; j <= i; j++) {
//             cout << i;
//         }
//         cout << endl;
//     }
// }
//problem 15
// int main() {
//     int n;
//     cin >> n;
//     double sum = 0;
//     for (int i = 1; i <= n; i++) {
//         sum += 1.0/i;
//     }
//     cout << sum << endl;
// }
// problem 16
// int main() {
//     double initial_rent = 1000, n = 1;
//     double sum = 0;
//     while (n<=5) {
//         initial_rent *= 1.03;
//         cout << "Total rent for year " << n << " is " <<  initial_rent << endl;
//         sum += initial_rent;
//         n++;
//
//     }
//     cout << "Total for 5 years is " << sum << endl;
// }
// problem 17
// int main() {
//     int n,digit=0,sum=0;
//     cin >> n;
//     while(n>1) {
//             digit = n%10;
//         sum+=digit;
//         n=n/10;
//     }
//     cout << "The sum of digits is " << sum;
// }
// problem 18

//probel 21
// int main() {
//     int n;
//     cin >> n;
//     while (n>0) {
//         sleep(1);
//         cout << n-1 << " seconds remaining" << endl;
//         n--;
//     }
// }

//problem 22
// int main() {
//     int km;
//     cin >> km;
//     double m=1.609*km;
//     cout << m << endl;
//
// }
// problem 23
// int main() {
//     int n=1,ctr=-1;
//     while (n<30000) {
//         n*=2;
//         ctr++;
//     }
//     cout << "The largest n such that 2^n < 30000 is " << ctr;
// }
//problem 24
// int main() {
//     int n=100000,k, odd=0, even=0;
//     while (n>0) {
//         k=rand();
//         if (k%2==0) {
//             odd++;
//         } else {
//             even++;
//         }
//         n--;
//     }
//     cout << "Total even numbers:" << even << endl;
//     cout << "Total odd numbers:" << odd << endl;
// }