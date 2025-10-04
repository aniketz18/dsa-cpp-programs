#include <iostream>
using namespace std;
/* void pattern10(int n)
{
    for (int i = 1; i <= 2 * n - 1; i++)
    {
        int star = i;
        if (i > n)
            star = 2 * n - i;
        for (int j = 1; j <= star; j++)
        {
            cout << " *";
        }
        cout << endl;
    }
}
void pattern11(int n)
{
    int digit = 0;
    for (int i = 0; i <= n; i++)
    {
        if (i % 2 == 0)
            digit = 1;
        else
            digit = 0;
        for (int j = 0; j < i; j++)
        {
            cout << " " << digit;
            digit = 1 - digit;
        }
        cout << endl;
    }
}
void pattern12(int n)
{
    int space = 2 * (n - 1);
    for (int i = 1; i <= n; i++)
    {
        // for first tower 1
        for (int j = 1; j <= i; j++)
        {
            cout << j;
        }
        // for spaces
        for (int j = 1; j <= space; j++)
        {
            cout << " ";
        }
        // for tower 2
        for (int j = i; j >= 1; j--)
        {
            cout << j;
        }
        cout << endl;
        space -= 2;
    }
}
void pattern13(int n)
{
    int num = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << num << " ";
            num++;
        }
        cout << endl;
    }
}
void pattern14(int n)
{

    for (int i = 1; i <= n; i++)
    {
        char ch = 'A';
        for (int j = 1; j <= i; j++)
        {
            cout << ch << " ";
            ch++;
        }
        cout << endl;
    }
}
void pattern15(int n)
{

    for (int i = 1; i <= n; i++)
    {
        char ch = 'A';
        for (int j = 0; j <= n - i; j++)
        {
            cout << ch << " ";
            ch++;
        }
        cout << endl;
    }
}
void pattern16(int n)
{
    char ch = 'A';
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << ch << " ";
        }
        cout << endl;
        ch++;
    }
}
void pattern17(int n)
{

    for (int i = 1; i < n; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << " ";
        }
        // letter here
        char ch = 'A';
        int breakpt = (2 * i + 1) / 2;
        for (int j = 1; j <= 2 * i + 1; j++)
        {
            cout << ch;
            if (j <= breakpt)
                ch++;
            else
                ch--;
        }
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << " ";
        }

        cout << endl;
        ch++;
    }
}

void pattern18(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (char ch = 'E' - i; ch <= 'E'; ch++)
        {
            cout << ch << " ";
        }
        cout << endl;
    }
}

void pattern19(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i; j++)
        {
            cout << "*";
        }

        for (int j = 0; j < 2 * i * 1; j++)
        {
            cout << " ";
        }
        for (int j = 0; j < n - i; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
    // next
    for (int k = 0; k < n; k++)
    {
        for (int j = 0; j <= k; j++)
        {
            cout << "*";
        }

        for (int j = 2; j < (2 * n - 2 * k); j++)
        {
            cout << " ";
        }
        for (int j = 0; j <= k; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
} */
void pattern20(int n)
{
    for (int i = 0; i < n * 2; i++)
    {
        // for 1st triangle

        if (i < n)
        {
            for (int j = 0; j <= i; j++)
            {

                cout << "*";
            }
        }
        // rev1

        else
        {
            for (int j = 0; j <= i; j++)
            {

                cout << "*";
            }
        }
        // for spaces
        if (i < n)
        {
            for (int k = 2; k < n * 2 - n * 2; k++)
            {
                cout << " ";
            }
        }

        // rev S
        else
        {
            for (int k = 1; k < 2 * n - i; k++)
            {
                cout << " ";
            }
        }
        // for 2nd triangle
        if (i < n)
        {
            for (int l = 0; l <= i; l++)
            {
                cout << "*";
            }
        }

        // rev2
        else
        {
            for (int l = 0; l <= i; l++)
            {
                cout << "*";
            }
        }
        cout << endl;
    }
}
void pattern21(int n) {
   for(int i = 1; i<=n ; i++){
       for(int j=1 ; j<=n ; j++){
            if (i == 1|| j == 1 || i - n == 0 || j - n == 0)
            {
                cout << "* ";
            }
            else{
                cout<<"  ";
            }
       }
       cout<<endl;
   }
}

int main()
{
    cout << "Enter number : ";
    int n;
    cin >> n;
    pattern21(n);
}
