
#include <iostream>
#include <string>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    string s;
    cout << "Введите число: ";
    cin >> s;

    string result;

    for (int i = 0; i < s.size(); i++) {
        
        if (i + 2 < s.size() && s[i] == s[i + 1] && s[i] == s[i + 2]) {
            
            char sk = s[i];
            while (i < s.size() && s[i] == sk) {
                i++;
            }
            i--; 
        }
        else {
            result += s[i]; 
        }
    }

    cout << "Результат: " << result;
    return 0;
}