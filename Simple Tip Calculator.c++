#include <iostream>
using namespace std;

int main() {
    double bill, tipPercent;
    cout << "Enter bill amount: $";
    cin >> bill;
    cout << "Enter tip %: ";
    cin >> tipPercent;

    double tip = bill * (tipPercent / 100.0);
    cout << "Tip: $" << tip << ", Total: $" << bill + tip << endl;

    return 0;
}
