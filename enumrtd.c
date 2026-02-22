# include <stdio.h>

enum week{sun,mon,tues=20,wed,thurs,fri,sat};

void main(){
    enum week d;

    d = sun;
    printf("%d\n",d);

    d = wed;
    printf("%d\n",d);
}