#include <stdio.h>
#include<unistd.h>

int main() {
    printf("\t\t    /\\\n");
    sleep(1);
    printf("\t\t   /  \\\n");
    sleep(1);
    printf("\t\t/\\[*--*]/\\\n");
    for(int i=0;i<4;i++){
    printf("\t\t||[*--*]||\n");
    sleep(1);
    }
     printf("\t\t ~\\    /~\n");
     sleep(1);
     printf("\t\t  |    |\n");
      sleep(1);
     printf("\t\t  /****\\\n");
     return 0;
}