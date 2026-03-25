#include <stdlib.h>
#include <stdio.h>
#include <gmp.h>
#include <mpfr.h>

int main()
{
    printf("_______ПРОГРАММА С ИСПОЛЬЗОВАНИЕМ БИБЛИОТЕКИ GMP (C)_______\n");

    mpz_t x[6],y[6],result;

    for(int i=0;i<6;i++){
        mpz_init(x[i]);
        mpz_init(y[i]);
    }

    mpz_init_set_ui(result,0);
    mpz_init_set_str(x[0], "100000000000000000000", 10); 
    mpz_init_set_str(x[1], "1213", 10);
    mpz_init_set_str(x[2], "1000000000000000000", 10); 
    mpz_init_set_str(x[3], "1000000000000000", 10);
    mpz_init_set_str(x[4], "3", 10);
    mpz_init_set_str(x[5], "-1000000000000", 10); 
    
    mpz_init_set_str(y[0], "100000000000000000000", 10);
    mpz_init_set_str(y[1], "2", 10);
    mpz_init_set_str(y[2], "-10000000000000000000000", 10); 
    mpz_init_set_str(y[3], "10000000000000", 10);
    mpz_init_set_str(y[4], "2111", 10);
    mpz_init_set_str(y[5], "10000000000000000", 10);

    for(int i=0;i<6;i++){
        mpz_addmul(result, x[i], y[i]);
        gmp_printf("промежуточное значение %d: %Zd * %Zd = %Zd\n", i+1, x[i], y[i], result);
    }

    gmp_printf("Итоговый результат: %Zd\n", result);

    for(int i=0;i<6;i++){
        mpz_clear(x[i]);
        mpz_clear(y[i]);
    }
    mpz_clear(result);


    printf("\n_______ПРОГРАММА С ИСПОЛЬЗОВАНИЕМ БИБЛИОТЕКИ MPFR (C)_______\n");

    mpfr_t x1[6], y1[6], result1, promres;
    mpfr_prec_t prec = 128;

    for(int i=0;i<6;i++){
        mpfr_init2(x1[i],prec);
        mpfr_init2(y1[i],prec);
    }

    mpfr_init2(result1,prec);
    mpfr_init2(promres,prec);

    mpfr_set_str(x1[0], "1e20", 10, MPFR_RNDN);
    mpfr_set_str(x1[1], "1213", 10, MPFR_RNDN);
    mpfr_set_str(x1[2], "1e18", 10, MPFR_RNDN);
    mpfr_set_str(x1[3], "1e15", 10, MPFR_RNDN);
    mpfr_set_str(x1[4], "3", 10, MPFR_RNDN);
    mpfr_set_str(x1[5], "-1e12", 10, MPFR_RNDN);

    mpfr_set_str(y1[0], "1e20", 10, MPFR_RNDN);
    mpfr_set_str(y1[1], "2", 10, MPFR_RNDN);
    mpfr_set_str(y1[2], "-1e22", 10, MPFR_RNDN);
    mpfr_set_str(y1[3], "1e13", 10, MPFR_RNDN);
    mpfr_set_str(y1[4], "2111", 10, MPFR_RNDN);
    mpfr_set_str(y1[5], "1e16", 10, MPFR_RNDN);

    mpfr_set_ui(result1,0,MPFR_RNDN);

    for(int i=0;i<6;i++){
        mpfr_mul(promres,x1[i],y1[i],MPFR_RNDN);
        mpfr_add(result1,result1,promres,MPFR_RNDN);

        mpfr_printf("промежуточное значение %d: %.40Re * %.40Re = %.40Re\n", i+1, x1[i], y1[i], result1);
    }

    mpfr_printf("Итоговый результат: %Re\n", result1);

    for(int i=0;i<6;i++){
        mpfr_clear(x1[i]);
        mpfr_clear(y1[i]);
    }

    mpfr_clear(promres);
    mpfr_clear(result1);

    printf("\n_______ПРОГРАММА С ИСПОЛЬЗОВАНИЕМ СТАНДАРТНЫХ ТИПОВ ДАННЫХ (C)_______\n");
    double x2[6]={1e20,1213,1e18,1e15,3,-1e12}, result2;
    double y2[6]={1e20,2,-1e22,1e13,2111,1e16};
    int i;
    for(result2=i=0;i<6;i++){
		result2+=x2[i]*y2[i];
		printf("промежуточное значение %d: %lf* %lf = %lf\n", i+1, x2[i], y2[i], result2);}
	printf("Итоговый результат: %lf\n", result2);
		
    
    return 0;
}
