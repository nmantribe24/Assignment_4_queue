#include <iostream>
#include <queue>
#include <stack>
using namespace std;

void rearrangeQueue(queue<int>& q)
{
   
    if (q.size() % 2 != 0)
        cout << "Input even number of integers." << endl;

    
    stack<int> s;
    int halfSize = q.size() / 2;

    
    for (int i = 0; i < halfSize; i++) {
        s.push(q.front());
        q.pop();
    }

    while (!s.empty()) {
        q.push(s.top());
        s.pop();
    }


    for (int i = 0; i < halfSize; i++) {
        q.push(q.front());
        q.pop();
    }

    
    for (int i = 0; i < halfSize; i++) {
        s.push(q.front());
        q.pop();
    }

   
    while (!s.empty()) {
        q.push(s.top());
        s.pop();
        q.push(q.front());
        q.pop();
    }
}

int main()
{
    queue<int> q;
    q.push(4);
    q.push(7);
    q.push(11);
    q.push(20);
    q.push(5);
    q.push(9);
    rearrangeQueue(q);
    int length = q.size();
    for (int i = 0; i < length; i++) {
        cout << q.front() << " ";
        q.pop();
    }
    return 0;
}