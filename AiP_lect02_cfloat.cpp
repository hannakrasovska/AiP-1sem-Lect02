#include <iostream>
#include <cfloat>   // for floating-point constants
#include <iomanip>   // for setprecision


using namespace std;

int main() {
    cout << "Minimum positive float value: " << FLT_MIN << endl;
    cout << "Maximum float value: " << FLT_MAX << endl;
    cout << "Digits of precision (float):      " << FLT_DIG << endl << endl;

    cout << "Maximum double value: " << DBL_MAX << endl;
    cout << "Digits of precision (double):     " << DBL_DIG << endl << endl;

    cout << "Maximum long double value: " << LDBL_MAX << endl;
    cout << "Digits of precision (long double):" << LDBL_DIG << endl << endl;


    float f = 1.0f / 7.0f;
    double d = 1.0 / 7.0;
    long double ld = 1.0L / 7.0L;

    cout << fixed << setprecision(20);

    cout << "float:       " << f << endl;
    cout << "double:      " << d << endl;
    cout << "long double: " << ld << endl;

    return 0;
}
