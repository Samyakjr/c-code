#include<stdio.h>
struct process{
    int arri;
    int brst;
    int num;
    int remin;
    int compliation,waiting,turn;
};



void preemtive(struct process P[],int n){
    int clock=0,done=0,index,min_time,pre=-1;
    while(done<n){
        min_time=1000000;
        index=-1;
        for(int i=0;P[i].arri<=clock;i++){
            if(P[i].remin>0 && P[i].remin<min_time){
                min_time=P[i].remin;
                index=i;
            }
        }
        if(index==-1){
            clock++;
        }
        else{
            P[index].remin--;
            clock++;
            if(pre!=P[index].num){
                printf("|__P%d__|%d",P[index].num,clock);
                pre=P[index].num;
            }
            if(P[index].remin==0){
                done++;
            }
            P[index].compliation=clock;
            P[index].turn=P[index].compliation-P[index].arri;
            P[index].waiting=P[index].turn-P[index].brst;
            
        }
    }
    for(int i=0;i<n;i++){
        printf("\nCompilation time of Process %d is %d",i+1,P[i].compliation);
        printf("\nWaiting time of Process %d is %d",i+1,P[i].waiting);
        printf("\nTurnAround time of Process %d is %d",i+1,P[i].turn);
    }
}

void roundrobin(struct process P[],int n,int qunt,int total)
{
int rq[40],s=-1,e=0,clock=0;
    while(s!=e && clock<total){
        for(int i=0;i<n;i++){
            if(P[i].remin<=clock && P[i].remin>0){
                rq[e]=i;
                e++;
                if(s==-1){
                    s=0;
                }
            }
        }
        if(s==-1){
            clock++;
        }

        else{
            if(P[rq[s]].remin>=qunt){
            clock=clock+qunt;
            P[rq[s]].remin=P[rq[s]].remin-qunt;

            for(int i=0;i<n;i++){
            if(P[i].remin<=clock && P[i].remin>0){
                rq[e]=i;
                e++;
            }
            }
            printf("|___P%d___|%d",P[rq[s]].num,clock);

                    if(P[rq[s]].remin>0){
                    rq[e]=rq[s];
                    e++;
                    }
            s++;
            }
            else{
                clock=clock+P[rq[s]].remin;

                P[rq[s]].remin=0;
                printf("|___P%d___|%d",P[rq[s]].num,clock);
                int index=rq[s];
                P[index].compliation=clock;
                P[index].turn=P[index].compliation-P[index].arri;
                P[index].waiting=P[index].turn-P[index].brst;
                s++;
            }
        }


    }
    for(int i=0;i<=n;i++){
        printf("\nCompilation time of Process %d is %d",i+1,P[i].compliation);
        printf("\nWaiting time of Process %d is %d",i+1,P[i].waiting);
        printf("\nTurnAround time of Process %d is %d",i+1,P[i].turn);
    }
        
}

int main(){
    int clock=0,total=0,ch,proc,temp,i,j;
    struct process P[10];
    printf("1.preemtive\n2.Non Preemtive\n3.round robin\n");
    scanf("%d",&ch);
    switch (ch)
    {
    case 1:printf("Enter number of proccess\n");
    scanf("%d",&proc);
    for(i=0;i<proc;i++){
        P[i].num=i+1;
        printf("enter Arrival time of %d process:",i+1);
        scanf("%d",&P[i].arri);
        printf("Enter Brust time of %d process:",i+1);
        scanf("%d",&P[i].brst);
        P[i].remin=P[i].brst;
    }
    
    printf("0");
    preemtive(P,proc);
    
    break;

    case 2:
        printf("Enter number of proccess\n");
        scanf("%d",&proc);
        int complition[10],waiting[10],turnA[10];
        for(i=0;i<proc;i++){
            P[i].num=i+1;
            printf("enter Arrival time of %d process:",i+1);
            scanf("%d",&P[i].arri);
            printf("Enter Brust time of %d process:",i+1);
            scanf("%d",&P[i].brst);
            total=total+P[i].brst;
        }
        
       for(i=0;i<proc;i++){
        for(j=0;j<=proc-i-1;j++){
            if(P[j].arri>P[j+1].arri){
                temp=P[j+1].arri;
                P[j+1].arri=P[j].arri;
                P[j].arri=temp;

                temp=P[j+1].num;
                P[j+1].num=P[j].num;
                P[j].num=temp;
                
                temp=P[j+1].brst;
                P[j+1].brst=P[j].brst;
                P[j].brst=temp;
            }
        }
       }
       i=0;
       clock=0;
        while(clock!=total){
            if(P[i].arri<=clock){
                
                printf("|%d|__P%d__|%d| ",clock,P[i].num,clock+P[i].brst);
                clock=clock+P[i].brst;
                i++; 
            }

            else{
                clock++;
            }
            
        }
        break;

        case 3:printf("Enter number of proccess\n");
        scanf("%d",&proc);
        printf("Enter the Quantum Value");
        int qunt;
        scanf("%d",&qunt);
        for(i=0;i<proc;i++){
            P[i].num=i+1;
            printf("enter Arrival time of %d process:",i+1);
            scanf("%d",&P[i].arri);
            printf("Enter Brust time of %d process:",i+1);
            scanf("%d",&P[i].brst);
            P[i].remin=P[i].brst;
            total=total+P[i].brst;

        }
        printf("0");
        roundrobin(P,proc,qunt,total);
        break;

}
    return 0;
}