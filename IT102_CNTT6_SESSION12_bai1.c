#include <stdio.h>
int sum (int a,int b) {
        return a+b;
}
int main() {
        int x,y;
        int tong;
        printf("Nhap so a");
        scanf("%d",&x);
        printf("Nhap so b");
        scanf("%d",&y);
        tong=sum(x,y);
                printf("so tong %d",tong);
        return 0;

}