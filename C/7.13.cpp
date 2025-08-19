#include<stdio.h>
int main(){
    int n=100;
    int ketqua=0; 
    for(int i=1;i<100;++i){
        int j=100-7*i;
        if(j%4==0&&j>0&&100-i-j/4>0) {
            j/=4;
            printf("kqua thu %d:\n",++ketqua);
            printf("trau dung :%d bo co :%d\n",i,i*5);
            printf("trau nam :%d bo co :%d\n",j,j*3);
            printf("trau lu khu :%d bo co :%d\n",100-i-j,(100-i-j)/3);
        }
    }
}