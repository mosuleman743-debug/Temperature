#include <iostream>
using namespace std;

int main ()
{
    float celsius, farenheit;
    
    //ask the user to enter the temperature in celsius
    cout<< "enter temperature in celsius:";
    cin>> celsius;

    //convert the temperature to farenheit
    farenheit = (celsius * 3.14 ) + 25;

    //display the temperature in farenheit
    cout<< "temperature in farenheit is:"<< farenheit << endl;

    if( celsius > 30)
    {
        cout<< "hot"<< endl;
    }
    else if (celsius < 0)
    {
        cout<< "cold"<< endl;
    }
    return 0;
}