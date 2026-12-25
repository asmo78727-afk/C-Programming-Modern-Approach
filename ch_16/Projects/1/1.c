#include <stdio.h>
#define size_arr(x) ((int)( sizeof(x)/sizeof(x[0]) ))
#define WORD 20
//ch 16 q 1
struct dialing_code{
    char count[WORD+1];
    int num;
};

int main()
{
    const struct dialing_code country_codes[] =
    {
        {"Argentina", 54}, {"Bangladesh", 880},
        {"Brazil", 55}, {"Burma (Myanmar)", 95},
        {"China", 86}, {"Colombia", 57},
        {"Congo, Dem. Rep. of", 243}, {"Egypt", 20},
        {"Ethiopia", 251}, {"France", 33},
        {"Germany", 49}, {"India", 91},
        {"Indonesia", 62}, {"Iran", 98},
        {"Italy", 39}, {"Japan", 81},
        {"Mexico", 52}, {"Nigeria", 234},
        {"Pakistan", 92}, {"Philippines", 63},
        {"Poland", 48}, {"Russia", 7},
        {"South Africa", 27}, {"South Korea", 82},
        {"Spain", 34}, {"Sudan", 249},
        {"Thailand", 66}, {"Turkey", 90},
        {"Ukraine", 380}, {"United Kingdom", 44},
        {"United States", 1}, {"Vietnam", 84}
    };
    int code=0;
    printf("Enter code:");
    scanf("%d",&code);
    int i=0;

    for( ; i<( size_arr(country_codes)); i++){

        if(country_codes[i].num ==code){
            printf("the country is: %s.\n",country_codes[i].count);
            break;
        }
    }
    if(i==size_arr(country_codes)){
        printf("Error country code.");
    }
    return 0;
}
