// Iterative approach to calculate factorial of a number

#include <iostream>
using namespace std;

int factorial(int n) {
    
        // Calculating factorial of number
        int ans = 1;
        for (int i = 2; i <= n; i++) {
            ans = ans * i;
        }
        return ans;
    }

int main()
{
    int num = 5;
    cout <<  factorial(num) << endl;
    return 0;
}