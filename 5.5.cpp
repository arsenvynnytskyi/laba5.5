#include <iostream>

using namespace std;

int f(int n, int& c) 
{
	c++;

    if (n == 0)
    {
        return 0;
    }
    return 1 + f(n & (n - 1), c);
}

int main() {
    
    int n;
    cin >> n;

    int c = 0; 
    int a = f(n, c);

    cout << "numbers of ones " << a << endl;
    cout << "recursion depth " << c << endl;
    

    return 0;
}