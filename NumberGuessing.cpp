#include <iostream>
using namespace std;

int main() {
    int secret = 7, guess;

    cout << "Guess a number (1-10): ";
    cin >> guess;

    if (guess == secret) {
        cout << "Correct! You won!";
    }
    else {
        cout << "Oops! Try again!";
    }

    return 0;
}
