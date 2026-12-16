#include <iostream>
using namespace std;

int main()
{
    double replacementCost, insurance;

    cout << "Enter the replacement cost of the building: $";
    cin >> replacementCost;

    insurance = replacementCost * 0.80;

    cout << "The minimum amount of insurance you should purchase is: $"
         << insurance << endl;

    return 0;
}