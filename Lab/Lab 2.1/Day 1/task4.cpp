

#include <iostream>
using namespace std;

int main()
{
    int rows, cols;
    int baseAddress, elementSize;
    int i, j;
    int address;

    cout << "Enter number of rows: ";
    cin >> rows;

    cout << "Enter number of columns: ";
    cin >> cols;

    cout << "Enter base address: ";
    cin >> baseAddress;

    cout << "Enter size of each element (bytes): ";
    cin >> elementSize;

    cout << "Enter row index (i): ";
    cin >> i;

    cout << "Enter column index (j): ";
    cin >> j;

    address = baseAddress + elementSize * (i * cols + j);

    cout << "\nAddress of A[" << i << "][" << j << "] = "
         << address << endl;

    return 0;
}
//row major 
//column major