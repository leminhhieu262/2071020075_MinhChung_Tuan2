#include <iostream>
using namespace std;

/*
Input: So gallon xang (gallons), so dam di duoc (miles)
Output: So dam tren moi gallon (mpg)
Process:
B1: Khai bao bien gallons, miles, mpg
B2: Nhap gia tri gallons va miles tu ban phim
B3: Tinh mpg = miles / gallons
B4: In ket qua mpg ra man hinh
*/
int main() {
    double gallons, miles, mpg;
    cout << "Nhap so gallon xang xe co the chua: ";
    cin >> gallons;
    cout << "Nhap so dam xe di duoc khi do day xang: ";
    cin >> miles;

    mpg = miles / gallons;
    cout << "So dam di duoc tren moi gallon xang la: " << mpg << endl;
    return 0;
}