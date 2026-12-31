#include <iostream>
#include <cstdlib>
#include <ctime>
#include <thread>
#include <chrono>

using namespace std;

int main() {
    srand(time(0));

    string symbols = "01ABCDEFGHIJKLMNOPQRSTUVWXYZ";

    while (true) {
        for (int i = 0; i < 60; i++) {
            cout << "\033[1;32m"
                 << symbols[rand() % symbols.length()]
                 << " ";
        }

        cout << endl;

        this_thread::sleep_for(chrono::milliseconds(100));
    }

    return 0;
}