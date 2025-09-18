#include <iostream>
using namespace std;

int main() {
    int month;
    cout << "Enter month number (1-12): ";
    cin >> month;

    switch(month) {
        case 1:
            cout << "In January there is:\n";
            cout << "- New Year, 1 January\n";
            break;
        case 2:
        case 4:
        case 6:
        case 7:
        case 8:
        case 11:
            cout << "In this month there are no fixed holidays.\n";
            cout << "There are also Ramadan Hayit and Kurban Hayit but their dates change.\n";
            break;
        case 3:
            cout << "In March there is:\n";
            cout << "- International Women's Day, 8 March\n";
            cout << "- Navruz, 21 March\n";
            break;
        case 5:
            cout << "In May there is:\n";
            cout << "- Day of Memory and Honour, 9 May\n";
            break;
        case 9:
            cout << "In September there is:\n";
            cout << "- Independence Day, 1 September\n";
            break;
        case 10:
            cout << "In October there is:\n";
            cout << "- Teachers' Day, 1 October\n";
            break;
        case 12:
            cout << "In December there is:\n";
            cout << "- Constitution Day, 8 December\n";
            break;
        default:
            cout << "Invalid month number!\n";
    }

    return 0;
}