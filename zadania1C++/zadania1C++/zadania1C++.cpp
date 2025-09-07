

#include <iostream>  
using namespace std;
int factorial(int n) {
    int factorial = 1;
    for (int i = 1; i <= n; i++) {
        factorial *= i;
    }
    return factorial;
}

int main() {
    setlocale(LC_ALL, "Russian");
    int n; 
    cin >> n;
    int a = n + 1;
    int b = n - 1;
   
    if (factorial(n) > factorial(b) && factorial(n) < factorial(a)) {
        cout << factorial(b) << endl;
    }
    else if (factorial(n) < factorial(b) && factorial(n) > factorial(a)) {
        cout << factorial(a) << endl;
    }
}


