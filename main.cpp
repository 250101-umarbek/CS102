#include <iostream>
#include <ctime>
using namespace std;

// int product(int a, int b) {
//     return a * b;
// }
//
// int main() {
//     int x, y;
//     cout << "enter two numbers: ";
//     cin >> x >> y;
//
//     cout << "product = " << product(x, y);
//problem1

// double acceleration(double v1, double v2, double t) {
//     return (v2 - v1) / t;
// }
//
// int main() {
//     double v1, v2, t;
//     cout << "enter initial velocity (v1): ";
//     cin >> v1;
//     cout << "enter final velocity (v2): ";
//     cin >> v2;
//     cout << "enter time (t): ";
//     cin >> t;
//
//     cout << "acceleration = " << acceleration(v1, v2, t);
//problem2

// const double PI = 3.14159;
//
// void fun(double r) {
//     double circumference = 2 * PI * r;
//     double area = PI * r * r;
//
//     cout << "circle:" << endl;
//     cout << "circumference = " << circumference << endl;
//     cout << "area = " << area << endl;
// }
//
// void fun(double a, double b) {
//     double perimeter = 2 * (a + b);
//     double area = a * b;
//
//     cout << "rectangle:" << endl;
//     cout << "perimeter = " << perimeter << endl;
//     cout << "area = " << area << endl;
// }
//
// int main() {
//     double radius, length, width;
//
//     cout << "enter radius of circle: ";
//     cin >> radius;
//     fun(radius);
//
//     cout << "\nenter length and width of rectangle: ";
//     cin >> length >> width;
//     fun(length, width);
//problem3 problem4

// void swapnumbers(int &a, int &b) {
//     a = a + b;
//     b = a - b;
//     a = a - b;
// }
//
// int main() {
//     int x, y;
//     cout << "enter two numbers: ";
//     cin >> x >> y;
//
//     cout << "x = " << x << ", y = " << y << endl;
//
//     swapnumbers(x, y);
//
//     cout << "x = " << x << ", y = " << y << endl;
//problem5

// int factorial(int n = 1) {
//     int fact = 1;
//     for (int i = 1; i <= n; i++) {
//         fact *= i;
//     }
//     return fact;
// }
//
// int main() {
//     int num;
//     cout << "enter a number: ";
//     cin >> num;
//     if (num == 0) {
//         cout << factorial() << endl;
//     } else {
//         cout << "factorial of " << num << " = " << factorial(num) << endl;
//     }
//problem6

// int gcd(int num1, int num2) {
//     while (num2 != 0) {
//         int temp = num2;
//         num2 = num1 % num2;
//         num1 = temp;
//     }
//     return num1;
// }
//
// int main() {
//     int a, b;
//     cout << "enter two numbers: ";
//     cin >> a >> b;
//
//     cout << "gcd of " << a << " and " << b << " is " << gcd(a, b) << endl;
//problem7

// int maximum(int a, int b, int c) {
//     int maxVal = a;
//     if (b > maxVal) maxVal = b;
//     if (c > maxVal) maxVal = c;
//     return maxVal;
// }
//
// int minimum(int a, int b, int c) {
//     int minVal = a;
//     if (b < minVal) minVal = b;
//     if (c < minVal) minVal = c;
//     return minVal;
// }
//
// int main() {
//     int x, y, z;
//
//     cout << "enter three numbers: ";
//     cin >> x >> y >> z;
//
//     cout << "maximum: " << maximum(x, y, z) << endl;
//     cout << "minimum: " << minimum(x, y, z) << endl;
//problem8

// void helloMessage();
// int substraction(int a, int b);
// int multiplication(int a, int b);
// int division(int a, int b);
// int addition(int a, int b) {
//     return a + b;
// }
// int main() {
//     helloMessage(); //function call
//     int num1, num2;
//     cout << "Enter two numbers: ";
//     cin >> num1 >> num2;
//     cout << "Addition of "<<num1<<" and "<<num2<<" is "<<addition(num1,num2) << endl;
//     cout << "Substraction of "<<num1<<" and "<<num2<<" is " <<substraction(num1, num2) << endl;
//     cout << "Multiplication of "<<num1<<" and "<<num2<<" is "<<multiplication(num1, num2) << endl;
//     cout << "Division of "<<num1<<" and "<<num2<<" is "<<division(num1, num2);
//problem9

// int cubeOfDigits(int number) {
//     int sum = 0;
//     while (number > 0) {
//         int digit = number % 10;
//         sum += digit * digit * digit;
//         number /= 10;
//     }
//     return sum;
// }
//
// void isArmstrong(int sum, int number) {
//     if (sum == number) {
//         cout << number << " is an Armstrong number." << endl;
//     } else {
//         cout << number << " is NOT an Armstrong number." << endl;
//     }
// }
//
// int main() {
//     int num;
//     cout << "enter an integer: ";
//     cin >> num;
//
//     int sum = cubeOfDigits(num);
//     isArmstrong(sum, num);
//problem12

// int numberOfDaysInFebruary(int year) {
//     if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
//         return 29;
//     } else {
//         return 28;
//     }
// }
//
// int main() {
//     cout << "year   days in February" << endl;
//
//     for (int year = 1985; year <= 1993; year++) {
//         cout << year << "   " << numberOfDaysInFebruary(year) << endl;
//     }
//problem13

// int main() {
//     time_t now = time(0);
//
//     tm *ltm = localtime(&now);
//
//     const char* months[] = {
//         "January", "February", "March", "April", "May", "June",
//         "July", "August", "September", "October", "November", "December"
//     };
//
//     cout << "Current date and time is "
//          << months[ltm->tm_mon] << " "
//          << ltm->tm_mday << ", "
//          << 1900 + ltm->tm_year << " "
//          << ltm->tm_hour << ":"
//          << ltm->tm_min << ":"
//          << ltm->tm_sec
//          << endl;
//problem23

// bool isPalindrome(int num) {
//     int original = num, reversed = 0;
//     while (num > 0) {
//         int digit = num % 10;
//         reversed = reversed * 10 + digit;
//         num /= 10;
//     }
//     return original == reversed;
// }
//
// int main() {
//     int count = 0;
//     int number = 2;
//
//     cout << "First 50 even palindrome numbers:\n\n";
//
//     while (count < 50) {
//         if (number % 2 == 0 && isPalindrome(number)) {
//             cout << number << " ";
//             count++;
//
//             if (count % 5 == 0) cout << endl;
//         }
//         number++;
//     }
//problem17

 void printASCII(char ch1, char ch2, int numberPerLine) {
     int count = 0;
     for (char c = ch1; c <= ch2; c++) {
         cout << c << " = " << (int)c << "  ";
         count++;

         if (count % numberPerLine == 0) {
             cout << endl;
         }
     }
     cout << endl;
 }

 int main() {
     printASCII('a', 'm', 6);
//problem15

    return 0;
}
