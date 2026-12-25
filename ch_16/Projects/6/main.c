#include<stdio.h>
struct date
{
    int mm;
    int dd;
    int yy;
} d1,d2;
int compare_dates(struct date d1, struct date d2, int *ch);
int main(void)
{

    int mm1, dd1, yy1, date1;
    int mm2, dd2, yy2, date2;
    int ch;
    printf("Enter first date (mm/dd/yy):");
    scanf_s("%2d / %2d / %2d", &d1.mm, &d1.dd, &d1.yy);
    printf("Enter second date (mm/dd/yy):");
    scanf_s("%2d / %2d / %2d", &d2.mm, &d2.dd, &d2.yy);

    compare_dates(d1,d2,&ch);
    if (ch==-1)
    {
        printf("%d/%d/%.2d is earlier than %d/%d/%.2d",d1.mm,d1.dd,d1.yy,d2.mm, d2.dd,d2.yy);
    }
    else if(ch == 1)
    {
        printf("%d/%d/%.2d is earlier than %d/%d/%.2d", d2.mm, d2.dd, d2.yy, d1.mm, d1.dd, d1.yy);

    }else {
        printf("Same Time");
    }

    return 0;
}
int compare_dates(struct date d1, struct date d2, int *ch){

    if(d1.yy < d2.yy) *ch=-1;
    else if(d1.yy>d2.yy) *ch=1;
    else if(d1.mm <d2.mm) *ch=-1;
    else if(d1.mm > d2.mm) *ch=1;
    else if(d1.yy<d2.yy) *ch=-1;
    else if(d1.yy>d2.yy) *ch=1;
    else *ch=0;

    return 0;
}
