#include <iostream>
#include <iomanip>
#include <gmpxx.h>   
#include "mpreal.h" 

using namespace std;
using mpfr::mpreal;

int main() {

    mpreal::set_default_prec(128);

    cout << "_______ПРОГРАММА С ИСПОЛЬЗОВАНИЕМ БИБЛИОТЕКИ GMP (C++)_______\n";


    mpz_class x_gmp[6] = {
        mpz_class("100000000000000000000"),
        mpz_class("1213"),
        mpz_class("1000000000000000000"),
        mpz_class("1000000000000000"),
        mpz_class("3"),
        mpz_class("-1000000000000")
    };

    mpz_class y_gmp[6] = {
        mpz_class("100000000000000000000"),
        mpz_class("2"),
        mpz_class("-10000000000000000000000"),
        mpz_class("10000000000000"),
        mpz_class("2111"),
        mpz_class("10000000000000000")
    };

    mpz_class result_gmp = 0;

    for (int i = 0; i < 6; i++) {
        result_gmp += x_gmp[i] * y_gmp[i];
        cout << "промежуточное значение " << i + 1 << ": " << x_gmp[i] << " * " << y_gmp[i] << " = " << result_gmp << endl;
    }
    cout << "Итоговый результат: " << result_gmp << "\n\n";

    cout << "_______ПРОГРАММА С ИСПОЛЬЗОВАНИЕМ БИБЛИОТЕКИ MPREAL (C++)_______\n";

    mpreal x_mp[6] = {"1e20", "1213", "1e18", "1e15", "3", "-1e12"};
    mpreal y_mp[6] = {"1e20", "2", "-1e22", "1e13", "2111", "1e16"};
    mpreal result_mp = 0;

    for (int i = 0; i < 6; i++) {
        result_mp += x_mp[i] * y_mp[i];
       cout << "промежуточное значение " << i + 1 << ": " << x_mp[i] << " * " << y_mp[i] << " = " << result_mp << endl;}
    cout << "Итоговый результат: " << result_mp << "\n\n";

    cout << "_______ПРОГРАММА С ИСПОЛЬЗОВАНИЕМ СТАНДАРТНЫХ ТИПОВ (double)_______\n";

    double x_db[6] = {1e20, 1213, 1e18, 1e15, 3, -1e12};
    double y_db[6] = {1e20, 2, -1e22, 1e13, 2111, 1e16};
    double result_db = 0;

    for (int i = 0; i < 6; i++) {
        result_db += x_db[i] * y_db[i];
        cout << "промежуточное значение " << i + 1 << ": " << x_db[i] << " * " << y_db[i] << " = " << result_db << endl;
    }
    cout << "Итоговый результат: " << result_db << endl;

    return 0;
}
