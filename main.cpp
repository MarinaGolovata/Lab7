#include <iostream>
#include <stack>
using namespace std;

int main()
{
    stack<int> s;
    int n, x, sum = 0;

    cout << "Введіть кількість елементів: ";
    cin >> n;

    cout << "Введіть " << n << " елементів:\n";
    for (int i = 0; i < n; i++) {
        cin >> x;
        s.push(x);
    }

    while (!s.empty()) {
        int element = s.top();
        s.pop();

        if (element % 2 == 0)
            sum += element;
    }

    cout << "Сума парних елементів стеку: " << sum << endl;

    return 0;
}