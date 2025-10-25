#include<iostream>
#include<bitset>
using namespace std;
int main(){

signed int a,b;

    cout << "Enter first binary number: ";
    cin >> a;
    cout << "Enter second binary number: ";
    cin >> b;

    cout << "a & b =" << bitset<8>(a&b) << endl;
    cout << "a | b =" << bitset<8>(a|b) << endl;
    cout << "a ^ b =" << bitset<8>(a^b) << endl;
    cout << "a << 2 =" << bitset<8>(a<<2) << endl;
    cout << "b >> 3 =" << bitset<8>(b>>3) << endl;



return 0;

}