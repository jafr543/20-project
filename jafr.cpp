#include <iostream>
#include <cmath>
using namespace std;
int main ()
{
float r;
cin >> r;
float coun=1;
float sum=0;
do {
if ((int)coun%2==0) {sum=coun+sum;cout << (sum) << endl; }
coun++; }
while (coun<=r);

}
