#include <iostream>
#include<queue>
#include<stack>
using namespace std;

void interleave(queue<int> &q)
{
    int n = q.size();
    if(n % 2 != 0){
        cout<<"Queue has odd number of elements which cannot be interleave";
        return;
    }

    int half = n/2;
    queue<int> FirstHalf;

    for(int i = 0; i < half; i++)
    {
        FirstHalf.push(q.front());
        q.pop();
    }

    while(!FirstHalf.empty())
    {
        q.push(FirstHalf.front());
        FirstHalf.pop();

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

    queue<int> temp = q;
    cout<<"The elements are : ";
    while(!temp.empty())
    {
        cout<<temp.front()<<" ";
        temp.pop();
    }
    cout<<endl;

    interleave(q);

    cout<<"The interleave queue is : ";
    while(!q.empty())
    {
        cout<<q.front()<<" ";
        q.pop();
    }
    cout<<endl;

    return 0;
}