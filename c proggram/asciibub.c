#include<stdio.h>
#include<string.h>

int main(){
    int a[15],i=0,b;
    char s[15];
    printf("ENTER NAME:");
    scanf("%s",s);
    
    while(s[i]!='\0'){
        a[i]=s[i];
        i++;
    }
    printf("ASCII values stored in Array\n");
    int len=strlen(s);//len for for loop.
    for(i=0;i<len;i++){
        printf("%c--%d\n",s[i],a[i]);
        }

        printf("BUBBLE SORTING\n");
        for(i=0;i<len;i++){
            for(int j=i;j<len;j++){
                if(a[i]>a[j]){
                    int t=a[i];
                    a[i]=a[j];
                    a[j]=t;
                }
            }
        }
    for(i=0;i<len;i++){
        printf("%d,",a[i]);
    }
   return 0;
}