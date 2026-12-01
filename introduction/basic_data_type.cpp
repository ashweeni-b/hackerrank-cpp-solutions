/*
Problem: Basic Data Types
Topic: Introduction
*/

#include <iostream>
#include <cstdio>
#include <iomanip>
using namespace std;

int main() {
    int a;
    long b;
    char ch;
    float c;
    double d;
    
    cin >> a >> b >> ch >> c >> d;
    
    cout << a << endl;
    cout << b << endl;
    cout << ch << endl;
    cout << fixed << setprecision(3) << c << endl;
    cout << fixed << setprecision(9) << d << endl;
    
    return 0;
}