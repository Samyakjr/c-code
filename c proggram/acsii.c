//converting letters into ASCII value and storing into a array
//samyak.
#include<stdio.h>
#include<string.h>
int main(){
    printf("ENTER YOUR NAME\n");
    int a[15],i=0,b;
    char s[15];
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

    printf("ENTER THE SMALLEST ASCII NUMBER IN STRING IS:");
    scanf("%d",&b);
    for(i=0;i<len;i++){
        if(a[i]==b){
            printf("SMALLEST ELEMENT IS FOUND:%d\nTHE LETTER:%c\n",a[i],s[i]);
            break;
        }
    }
return 0;
}