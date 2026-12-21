#include <iostream>
#include <queue>
using namespace std;

int main()
{
    queue<int> q;

    // Enqueue (Insert)
    q.push(10);
    q.push(20);
    q.push(30);

    cout << "Front element: " << q.front() << endl;
    cout << "Back element: " << q.back() << endl;

    // Dequeue (Remove)
    q.pop();

    cout << "\nAfter one dequeue:" << endl;
    cout << "Front element: " << q.front() << endl;

    // Print all elements
    cout << "\nQueue elements: ";
    while (!q.empty())
    {
        cout << q.front() << " ";
        q.pop();
    }

    return 0;
}