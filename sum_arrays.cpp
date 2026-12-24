#include <iostream>

using namespace std;

 

int main() {

    int n, a[100];

    int sum = 0;

 

    cout << "Enter number of elements (1-100): ";

    cin >> n;

 

    if (n < 1 || n > 100) {

        cout << "Invalid array size.";

        return 0;

    }

 

    for (int i = 0; i < n; i++) {

        cout << "Enter element " << i + 1 << ": ";

        cin >> a[i];

        sum += a[i];

    }

 

    double average = static_cast<double>(sum) / n;

    cout << "Sum = " << sum << endl;

    cout << "Average = " << average << endl;

    return 0;

}
