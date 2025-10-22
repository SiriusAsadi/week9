#include <iostream>
#include <cmath>
#include <ctime>
using namespace std;


// Problem 1
int P(int x, int y) {
    if (y==0) return 1;
    return x*P(x,y-1);
}

// Problem 2
int reverse(int x, int rev=0) {
    if (x==0) return rev;
    return reverse(x/10, rev*10+(x%10));
}

// problem 3
bool isPalindrome(int x) {
    if (x<10) return true;
    int digits = int(log10(x))+1;
    if (int(x/pow(10, digits-1))!=x%10) return false;
    int remain = int(x%static_cast<int>(pow(10,digits-1))/10);
    return isPalindrome(remain);
}


// Problem 4
bool isPrime(int x, int check=2) {
    if (check>sqrt(x)) return true;
    if (x%check==0) return false;
    return isPrime(x, check+1);
}

// problem 5
int evenDigits(int x, int digits=0) {
    if (x==0) return digits;
    if ((x%10)%2==0) digits++;
    return evenDigits(x/10, digits);
}

// Problem 6
int proDigits(int x, int pro=1) {
    if (x==0) return pro;
    pro*=x%10;
    return proDigits(x/10, pro);
}

// problem 7
bool isPowerOfTwo(int x) {
    if (x==2) return true;
    if (x%2!=0) return false;
    return isPowerOfTwo(x/2);
}

// problem 8
bool isInc(int x) {
    if (x<10) return x;
    if (x%10<=x/10%10) return false;
    return isInc(x/10);
}


// Problem 9
int zeroCount(int x) {
    if (x==0) return 0;
    if (x%10==0) return 1+zeroCount(x/10);
    return 0+zeroCount(x/10);
}


// Problem 10
int P2(int x, int y) {
    if (y==0) return 1;
    if (y%2==0) return P2(x, y/2)*P2(x, y/2);
    return x*P2(x, y-1);
}

int main() {
    // Problem 1
            // int a, b;
            // cin>>a>>b;
            // cout<<P(a,b);

    // Problem 2
            // int a;
            // cin>>a;
            // cout<<reverse(a)<<endl;

    // Problem 3
            // int x; cin>>x;
            // cout<<isPalindrome(x)<<endl;

    // Problem 4
    int nu; cin>>nu;
    cout<<isPrime(nu)<<endl;

    // Problem 5
            // int c; cin>>c;
            // cout<<evenDigits(c);

    // problem 6
            // int n; cin>>n;
            // cout<<proDigits(n)<<endl;

    // problem 7
            // int d; cin>>d;
            // cout<<boolalpha<<isPowerOfTwo(d)<<endl;

    // problem 8
            // int x;
            // cin>>x;
            // cout<<boolalpha<<isInc(x)<<endl;

    // problem 9
            // int x;
            // cin>>x;
            // cout<<zeroCount(x)<<endl;

    // problem 10
            // int x, y; cin >> x >> y;
            // cout << P2(x, y) << endl;


    return 0;
}