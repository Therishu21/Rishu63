#include <iostream>
#include <queue>
using namespace std;
#define MAX 5
int main()
{
    queue<int> q;
    int front = 0;
    int rear = -1;
    for (int i = 1; i <= 5; i++)
    {
        q.push(i);
        rear++;
    }
    q.pop();
    front++;
    if (rear == MAX - 1)
    {
        cout << "Queue full" << endl;
    }
    else
    {
        q.push(6);
        rear++;
    }
    cout << "Front = " << front << endl;
    cout << "Rear = " << rear << endl;
    return 0;
}

