#include <iostream>
using namespace std;

bool stringtoint(const char* str, int& result)
{
    result = 0;
    int i = 0;
    int sign = 1;


    if (str[0] == '\0')
    {
        return false;
    }

    if (str[i] == '-')
    {
        sign = -1;
        i++;
    }

    else if (str[i] == '+')
    {
        i++;
    }

    if (str[i] == '\0')
    {
        return false;
    }

    for (; str[i] != '\0'; i++)
    {
        if (str[i] < '0' || str[i] > '9')
        {
            return false;
        }

        result = result * 10 + (str[i] - '0');

       
    }

    result *= sign;
    return true;


}

int main()
{
    const char* str = "-12345";
    int number;

    if (stringtoint(str, number))
    {
        cout << "Number: " << number << endl;
    }

    else
    {
        cout << "Invalid input!" << endl;
    }
}


