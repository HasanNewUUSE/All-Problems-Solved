#include <iostream>
#include <cmath>
using namespace std;

//                            September 30th Bonus problems
//                                     Problem 2

// void swapNumbers(int &a, int &b) {
//     int temp = a;
//     a = b;
//     b = temp;
//     cout << "After swapping: 1st - " << a << " and 2nd - " << b << endl;
// }
//
// int main() {
//     int x;
//     int y;
//     cout << "Enter two numbers: " << endl;
//     cin >> x;
//     cin >> y;
//     cout << "Before swapping: 1st - " << x << " and 2nd - " << y << endl;
//     swapNumbers(x, y);
// }

//                             Problem 3

// int sumOfDigits(int n) {
//     int sum = 0;
//     while (n > 0) {
//         sum+=n%10;
//         n/=10;
//     }
//     return sum;
// }
//
// int main() {
//     int input;
//     cin >> input;
//     cout << sumOfDigits(input);
// }

//                              Problem 4

// void calculate(int x, int &doubleValue, int &tripleValue) {
//     doubleValue = x*2;
//     tripleValue = x*3;
//     cout << "Double value: " << doubleValue << " "
//             "Triple value: " << tripleValue;
// }
//
// int main() {
//     int input, x, t;
//     cin >> input;
//     calculate(input, x, t);
// }

//                             Problem 5

// float average(int a, int b, int c) {
//     float average = (a + b + c) / 3.0;
//     return average;
// }
//
// int main() {
//     int x, y, z;
//     cin >> x >> y >> z;
//     cout << average(x, y, z);
// }

//                               Problem 6

// bool evenOrOdd(int x) {
//     if (x%2==0) {
//         return true;
//     }
//     else {
//         return false;
//     }
// }
//
// int main () {
//     int a;
//     cin >> a;
//     if (evenOrOdd(a)) {
//         cout << "Even!";
//     }
//     else {
//         cout << "Odd!";
//     }
// }

//                                    Week6_lab.pdf
//                                     Problem 3

// void fun(int r) {
//     const long double pi = 3.141592653589793238L;
//     cout << "The circumference of the circle is: " << 2*pi*r<< endl;
//     cout << "Its area is: " << pi*r*r << endl;
// }

//                                       Problem 4

// void fun(int a, int b) {
//     cout << "The perimeter of the rectangle is: " << 2*(a+b) << endl;
//     cout << "Its area is: " << a*b << endl;
// }
//
// int main () {
//     int x, y;
//     int input;
//     cout << "Enter two numbers: " << endl;
//     cin >>x>>y;
//     do {
//         cout << "To find the details of a circle with the first number you entered, type 1. For rectangle, type 2. To enter new numbers, type 3. To stop, type 0: " << endl;
//         cin >> input;
//         switch (input) {
//             case 0:
//                 break;
//             case 1:
//                 fun(x);
//                 break;
//             case 2:
//                 fun(x, y);
//                 break;
//             case 3:
//                 cout << "Enter two numbers: " << endl;
//                 cin >>x>>y;
//                 break;
//             default:
//                 cout << "Invalid input. Please try again!" << endl;
//         }
//     } while (input != 0);
//     cout << "Thank you!";
// }

//                                               Problem 5

// void swapNumbers(int &a, int &b) {
//     a = a + b;
//     b = a - b;
//     a = a - b;
// }
//
// int main() {
//     int x, y;
//     cout << "Enter two integers: ";
//     cin >> x >> y;
//     cout << "Before swap: x = " << x << ", y = " << y << endl;
//     swapNumbers(x, y);
//     cout << "After swap:  x = " << x << ", y = " << y << endl;
// }

//                                         Problem 6

// int Factorial(int n = 1) {
//     int fact = 1;
//     for (int i = 1; i <= n; i++) {
//         fact *= i;
//     }
//     return fact;
// }
//
// int main() {
//     int input;
//     cin >> input;
//     cout << "Factorial: " << Factorial(input) << endl;
//     cout << "Default: " << Factorial();
// }

//                                     Problem 7

// int gcd(int num1, int num2) {
//     int smaller = (num1 < num2) ? num1 : num2;
//     int maxGCD = 1;
//
//     for (int i = 1; i <= smaller; i++) {
//         if (num1 % i == 0 && num2 % i == 0) {
//             maxGCD = i;
//         }
//     }
//     return maxGCD;
// }
//
//
// int main() {
//     int x, y;
//     cin >> x >> y;
//     cout << "GCD is: " << gcd(x, y);
// }

//                                    Problem 8

// void MaxMin(int a, int b, int c) {
//     int maximum = a;
//     int minimum = a;
//     if (b > maximum) maximum = b;
//     if (c > maximum) maximum = c;
//     if (b < minimum) minimum = b;
//     if (c < minimum) minimum = c;
//     cout << "Max: " << maximum << " | Min: " << minimum;
// }
//
// int main() {
//     int x, y, z;
//     cin >>x>>y>>z;
//     MaxMin(x,y,z);
// }

//                                 Problem 11

// void displayEven(int number) {
//     int reversed = 0;
//     while (number > 0) {
//         reversed = reversed*10 + number%10;
//         number/=10;
//     }
//     while (reversed > 0) {
//         int digit = reversed%10;
//         if (digit % 2 == 0) {
//             cout << digit;
//         }
//         reversed/=10;
//     }
// }
//
// int main() {
//     int input;
//     cin >> input;
//     displayEven(input);
// }

//                           Problem 15

// void printASCII(char ch1, char ch2, int numberPerLine) {
//     int count = 0;
//
//     for (char ch = ch1; ch <= ch2; ch++) {
//         cout << ch << " = " << (int)ch << "\t";
//         count++;
//
//         if (count % numberPerLine == 0)
//             cout << endl;
//     }
//     cout << endl;
// }
//
// int main() {
//     cout << "ASCII values from 'a' to 'm':\n";
//     printASCII('a', 'm', 6);
// }

//                        Ijod

// void printer(char ch1, char ch2, int numberline) {
//     char bigger = 0;
//     char smaller = 0;
//     int count = 0;
//     if (ch1 > ch2) {
//         bigger = ch1;
//         smaller = ch2;
//     }
//     else {
//         bigger = ch2;
//         smaller = ch1;
//     }
//     for (char i = smaller; i <= bigger; i++) {
//         cout << i << " ";
//         count++;
//         if (count%numberline == 0) {
//             cout << endl;
//         }
//     }
// }
//
// int main() {
//     char c1, c2;
//     cout << "Enter two character ranges: " << endl;
//     cin >> c1>>c2;
//     int line;
//     cin >> line;
//     printer(c1, c2, line);
// }

//                             Problem 16

// #include <cstdlib>   // for rand(), srand()
// #include <ctime>     // for time()
// using namespace std;
//
// void printMatrix(int n) {
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             int value = rand() % 1001;   // 0 to 1000
//             cout << value << "\t";        // tab spacing
//         }
//         cout << endl;
//     }
// }
//
// int main() {
//     int n;
//     cout << "Enter n: ";
//     cin >> n;
//     // Seed random number generator
//     srand(time(0));
//     printMatrix(n);
//     return 0;
// }

//                              Problem 17

// #include <iomanip>
//
// int reverseNumber(int n) {
//     int rev = 0;
//     while (n > 0) {
//         rev = rev * 10 + (n % 10);
//         n /= 10;
//     }
//     return rev;
// }
//
// bool isPalindrome(int n) {
//     return n == reverseNumber(n);
// }
//
// int main() {
//     int count = 0;
//     int number = 1;
//
//     while (count < 50) {
//         if (number % 2 == 0 && isPalindrome(number)) {
//             cout << setw(6) << number;  // aligned output
//             count++;
//
//             if (count % 5 == 0)
//                 cout << endl;           // new line after 5 numbers
//         }
//         number++;
//     }
//
//     return 0;
// }

//                         Problem 19

// void displaySordetedNumber(double a, double b, double c) {
//     double small = a, large = a, mid;
//
//     if (b < small) small = b;
//     if (c < small) small = c;
//
//     if (b > large) large = b;
//     if (c > large) large = c;
//
//     mid = (a + b + c) - (small + large);
//
//     cout << "Sorted numbers: " << small << " " << mid << " " << large << endl;
// }
//
// int main() {
//     // Example from the problem
//     displaySordetedNumber(10.0, 20.1, 40.2);
//
//     // User Input
//     double x, y, z;
//     cout << "Enter three numbers: ";
//     cin >> x >> y >> z;
//
//     displaySordetedNumber(x, y, z);
//
//     return 0;
// }

//                                              CS102_week7_revision.pdf
//                                               Problem 5
// double revenue = 0;
// double Initial_Balance = 500;
//
// double deposit(double a) {
//     Initial_Balance = Initial_Balance + a;
//     return Initial_Balance;
// }
//
// double withdraw(double b) {
//     Initial_Balance =  Initial_Balance-b;
//     revenue = revenue + 0.1*b;
//     Initial_Balance = Initial_Balance-0.1*b;
//     return Initial_Balance;
// }
//
// double CheckB(){
//     return Initial_Balance;
// }
//
// int main() {
//     int input;
//     do {
//         cout << "Welcome to our banking system! To deposit, type 1. To withdraw, type 2. To check balance, type 3: " << endl;
//         cin >> input;
//         switch (input) {
//             case 1: {
//                 double d = 0;
//                 cout << "Enter the amount you want to deposit: " << endl;
//                 cin >> d;
//                 deposit(d);
//                 cout << "Successfully deposited!" << endl;
//                 break;
//             }
//             case 2: {
//                 double w = 0;
//                 cout << "Enter the amount you want to withdraw: " << endl;
//                 cin >> w;
//                 if (w < Initial_Balance) {
//                     withdraw(w);
//                     cout << "Successfully withdrawn!" << endl;
//                 }
//                 else {
//                     cout << "Insufficient balance! " << endl;
//                 }
//                 break;
//             }
//             case 3: {
//                 cout << CheckB() << endl;
//                 break;
//             }
//             default:
//                 cout << "Invalid input!" << endl;
//         }
//         cout << "Do you want to continue? (Yes = 1/No = 0): " << endl;
//         cin >> input;
//     } while (input!=0);
//     cout << "Thank you for using our bank!" << endl;
//     cout << "The amount of money we stole from you is: " << revenue;
// }



























































