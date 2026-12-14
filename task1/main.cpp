//Pasitive and negative number//
/*#include <iostream>
using namespace std;
int main()
{
    int num;
    cout<<"Enter a number: ";
    cin>>num;

    if(num>0)
        cout << "Positive number";
    else if(num<0)
        cout << "Negative number";
    else
        cout << "Zero";
}*/

//odd or even//
/*#include <iostream>
using namespace std;
int main()
{
    int num;
    cout<<"Enter a number: ";
    cin>>num;

    if (num%2==0)
        cout << "Even number";
    else
        cout << "Odd number";
}

//largest of three numbers//
#include <iostream>
using namespace std;
int main()
{
 int a,b,c;
 cout << "enter the number:";
 cin >>a>>b>>c;

 if( a>=b && b>=c )
    cout << "Largest= " << a;
 if( b>=a && b>=c )
    cout << " Largest= " << b;
 else
    cout << " Largest= " << c;
}

//star in no patten//
#include <iostream>
using namespace std;
int main()
{
    for (int i=1;i<=5;i++)
    {
        for (int j=1;j<=i;j++)
        {
            cout << "* ";
        }
        cout << endl;
    }
}*/

//no pattern//
/*#include <iostream>
using namespace std;
int main()
{
   for (int i=1;i<=5;i++)
    {
        for (int j=1;j<=i;j++)
        {
            cout << j << " ";
        }
        cout << endl;
    }
}

//leap and non leap year//
#include <iostream>
using namespace std;
int main()
{
    int year;
    cout << "Enter year: ";
    cin >> year;

    if (year % 400==0||(year%4==0&&year%100!=0))
        cout << "Leap year";
    else
        cout << "Not a leap year";
}

//vowel and consonant//
#include <iostream>
using namespace std;
int main()
{
    char ch;
    cout << "Enter a character: ";
    cin >> ch;

    if (ch == 'a'||ch=='e'||ch=='i'||
        ch == 'o'||ch=='u'||
        ch == 'A'||ch=='E'||ch=='I'||
        ch == 'O'||ch=='U')
        cout << "Vowel";
    else
        cout << "Consonant";
}*/

//switch statement//
/*#include <iostream>
using namespace std;
int main()
{
    float a,b;
    char op;
    cout << "enter the number: ";
    cin >> a >> b;
    cout << "Enter operator (+, -, *, /): ";
    cin >> op;

    switch(op)
    {
        case'+':
            cout << "Result = " << a+b;
            break;
        case'-':
            cout << "Result = " << a-b;
            break;
        case'*':
            cout << "Result = " << a*b;
            break;
        case'/':
            if (b != 0)
                cout << "Result = " << a/b;
            else
                cout << "Division by zero is not allowed";
            break;
        default:
            cout << "Invalid operator";
    }
}

//number 1–12 using the switch statement//

#include <iostream>
using namespace std;
int main()
{
    int month;
    cout<< "Enter the number of month(1-12): ";
    cin>>month;

    switch(month)
    {
        case 1: cout << "January"; break;
        case 2: cout << "February"; break;
        case 3: cout << "March"; break;
        case 4: cout << "April"; break;
        case 5: cout << "May"; break;
        case 6: cout << "June"; break;
        case 7: cout << "July"; break;
        case 8: cout << "August"; break;
        case 9: cout << "September"; break;
        case 10: cout << "October"; break;
        case 11: cout << "November"; break;
        case 12: cout << "December"; break;
        default:
            cout << "invalid month number";
    }
}

//1 to N using a while loop//

#include <iostream>
using namespace std;
int main()
{
    int i=1,n;
    cout << "Enter N: ";
    cin >> n;
    while (i<=n)
    {
        cout << i << " ";
        i++;
    }
}*/

//even numbers from 1 to N//
/*#include <iostream>
using namespace std;
int main()
{
    int n, i = 2;
    cout << "Enter N: ";
    cin >> n;

    while (i <= n)
    {
        cout << i << " ";
        i += 2;
    }
}

//first N natural numbers//

#include <iostream>
using namespace std;
int main()
{
    int n, sum = 0;
    cout << "Enter N: ";
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        sum += i;
    }
    cout << "Sum = " << sum;
}*/

//factorial of a number//
/*#include <iostream>
using namespace std;
int main()
{
    int n;
    unsigned long long fact = 1;
    cout << "Enter a number: ";
    cin >> n;
    if (n < 0)
        cout << "Factorial is not defined";
    else
    {
        for (int i = 1; i <= n; i++)
        {
            fact *= i;
        }
        cout << "Factorial = " << fact;
    }

}*/
