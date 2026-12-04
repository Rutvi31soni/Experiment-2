/*Name : ROJESARA RUTVI
ROLL NO. : 88
EXPERIMENT NO. 2
TO CONVERT TOTAL SECONDS INTO HOURS, MINUTE AND SECOND*/



#include <stdio.h>

int main()
 {
    int total_seconds;
    int hours, remaining , minutes, seconds;

    printf("Enter total seconds: ");
    scanf("%d", &total_seconds) ;
        
    

     hours = total_seconds / 3600;
     remaining = total_seconds % 3600;
     minutes = remaining / 60;
     seconds = remaining % 60;

    printf("%02d:%02d:%02d\n", hours, minutes, seconds);
    return 0;
}