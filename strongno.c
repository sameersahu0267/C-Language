# include <stdio.h>

int fact(int);

void main(){
    int n,a,d,f,sum=0;
    printf("Enter a Number : ");
    scanf("%d",&n);
    a = n;
    while(a>0){
        d = a%10;
        f = fact(d);
        sum = sum + f;
        a = a/10;
    }
    if(n==sum) {
        printf("Strong Number");
    }
    else {
        printf("Not Strong Number");
    }
}

int fact(int x) {
    int i,p=1;
    for(i=1;i<=x;i++){
        p = p*i;
    }
    return p;
}