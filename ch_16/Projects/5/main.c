#include<stdio.h>
struct time {
    int leav;
    int arr;
    char l_t;
    char a_t;
};

int main(void) {
	struct time timeArray[8]={
        { 480,616 ,'a' ,'a'},{583 ,712 ,'a','a' },{679 ,811,'a','p' },{ 767,900,'p','p' },
        { 840,968,'p','p'},{945 ,1075,'p','p'},{1140 ,1280,'p','p'},{1305,1438,'p','p'}
	};

	int  hour, minute;
	int leave_time_hour, leave_time_minute, arrive_time_hour, arrive_time_minute;

	printf("Enter a 24-hour time: ");
	scanf_s("%d : %d", &hour, &minute);

	int x = hour * 60 + minute;
	int i=1;
	for( ; i< 8 ;i++){
        if (x * 2 < timeArray[i].leav + timeArray[i-1].leav){
            break;
        };
	}
	i--;
	leave_time_hour = timeArray[i].leav /60;
	leave_time_minute=timeArray[i].leav %60;

	if (leave_time_hour>12)
        leave_time_hour-=12;
    if(leave_time_hour==0)
        leave_time_hour=12;


	arrive_time_hour=timeArray[i].arr /60;
	arrive_time_minute=timeArray[i].arr %60;
	if (arrive_time_hour>12)
        arrive_time_hour-=12;
    if(arrive_time_hour==0)
        arrive_time_hour=12;

	printf("Closest departure time is %.2d:%.2d %c.m., arriving at %.2d:%.2d %c.m.",
        leave_time_hour,leave_time_minute,timeArray[i].l_t ,
        arrive_time_hour,arrive_time_minute,timeArray[i].a_t);


	return 0;
}
