#include <iostream>
using namespace std;
int main()
{
    int a,b;
    cout << "Enter the two NO: ";
    cin >> a >> b;

    cout << "Addition" << a+b <<endl;
    cout << "Subtraction" << a-b <<endl;
    cout << "Multipiler" << a*b <<endl;

    if(b!=0)
        cout << "Division" << (float)a/b << endl;
    else
        cout << "Division not possible";
}


#include <iostream>
using namespace std;
int main()
{
    int a=10;
    cout << "Pre-increment"<< a++ << endl;
    cout << "Post-increment" << ++a << endl;
    cout << "Final value = " << a;
}

#include <iostream>
using namespace std;
int main()
{
    int a=50;
    cout << "Pre-decrement" << a-- << endl;
    cout << "Post-decrement" << --a << endl;
    cout << "Final Value= " << a;
}

#include <iostream>
using namespace std;
int main()
{
    float d,t,speed;
    cout << " Enter the distance: ";
    cin >> d;
    cout << "Enter the time: ";
    cin >> t;
    if (t!=0)
    {
        speed = d/t;
        cout << "Speed = " << speed;
    }
    else
        cout << "Time cannot be zero";
}

#include <iostream>
using namespace std;
int main()
{
    int a,b;
    cout << "Enter the NO: ";
    cin >> a >> b;
    if (b!=0)
        cout << "Remember= " << a << b;
    else
        cout << "Does not divided by zero";
}
