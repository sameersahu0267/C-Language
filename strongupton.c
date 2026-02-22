# include <stdio.h>

int fact(int);

void main(){
    int n,i;
    printf("Enter a Number :- ");
    scanf("%d",&n);
    printf("Strong Numbers Upto %d are :- ",n);

    for(i=1;i<=n;i++){
        int x,d,f,sum=0;
        x = i;
        while(x>0){
            d = x%10;
            f = fact(d);
            sum = sum+f;
            x = x/10;
        }
        if(i == sum){
            printf("%d\t",i);
        }
    }
}

int fact(int a){
    int i,p=1;
    for(i=1;i<=a;i++){
        p = p*i;
    }
    return p;
}