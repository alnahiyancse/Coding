#include <iostream>
using namespace std;
class circle
{
public:
    int radius;
    float area;
};

int main()
{
    int i = 0, n;
    cout << "how many cicles" << endl;
    cin >> n;
    float p = 3.1416;
    float a;
    circle c[100];
    for (i = 0; i < n; i++)
    {
        cin >> c[i].radius;
        a = c[i].area = p * c[i].radius * c[i].radius;
        cout << a << endl;
    }
}