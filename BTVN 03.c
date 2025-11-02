#include <stdio.h>
int main(){
	int n [5];
	for (int i = 0; i < 5; i++){
	    printf ("Moi ban nhap phan tu n[%d]:",i);
	if (scanf("%d",&n[i]) != 1){
		printf ("Loi nhap lieu. Thoat truong trinh.\n");
		return 0;
	}}
	int number = 0;
	for (int i=0; i < 5; i++){
		if (n[i] %2 == 0){
			printf ("So chan trong mang la: n[%d] = %d\n",i,n[i]);
			number = 1;
			}}
	if (number == 0){
		printf ("Mang khong co so chan\n");
	}
	return 0;
}
	
