#include <iostream>
using namespace std;

int main() {
    int a[50], n, i, pos, val, key, ch, found = 0;

    cout << "Enter size: ";
    cin >> n;
    cout << "Enter elements: ";
    for (i = 0; i < n; i++) {
        cin >> a[i];
    }

    cout << "\n1.Insert  \n2.Delete  \n3.Search\nEnter choice: ";
    cin >> ch;

    switch (ch) {
        case 1:                              // INSERTION
            cout << "Enter position (0 to " << n << ") and value: ";
            cin >> pos >> val;
            for (i = n - 1; i >= pos; i--)   // shift right
                a[i + 1] = a[i];
            a[pos] = val;
            n++;
            break;

        case 2:                              // DELETION
            cout << "Enter position to delete: ";
            cin >> pos;
            for (i = pos; i < n - 1; i++)    // shift left
                a[i] = a[i + 1];
            n--;
            break;

        case 3:                              // LINEAR SEARCH
            cout << "Enter element to search: ";
            cin >> key;
            for (i = 0; i < n; i++) {
                if (a[i] == key) {
                    cout << "Found at position " << i << endl;
                    found = 1;
                    break;
                }
            }
            if (found == 0)
                cout << "Not found" << endl;
            break;

        default:
            cout << "Invalid choice" << endl;
    }

    if (ch == 1 || ch == 2) {
        cout << "Array: ";
        for (i = 0; i < n; i++)
            cout << a[i] << " ";
    }
    return 0;
}