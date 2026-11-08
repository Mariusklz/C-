#include <iostream>
#include <queue>
#include <stack>
#include <cctype>

using namespace std;

bool isPalindrome(const string& input) {
    queue<char> q;
    stack<char> s;

    // Remplir la queue et le stack avec les caracteres en minuscule
    for (char c : input) {
        char lower = tolower(c);
        q.push(lower);
        s.push(lower);
    }

    // Comparer: la queue donne les caracteres du debut (FIFO)
    // le stack donne les caracteres de la fin (LIFO)
    while (!q.empty()) {
        if (q.front() != s.top()) {
            return false;
        }
        q.pop();
        s.pop();
    }

    return true;
}

int main() {
    cout << boolalpha;

    cout << "Is 'racecar' a palindrome? "
         << isPalindrome("racecar") << endl;

    cout << "Is 'hello' a palindrome? "
         << isPalindrome("hello") << endl;

    return 0;
}
