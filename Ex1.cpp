#include<stdio.h>
int main() {
	float soKm;
	int soPhutCho;
	
	printf("Nhap soKm: ");
    int  kq = scanf("%f", &soKm);
	if(kq!=1 || soKm <=0)
		{
			printf("Nhap sai!");
			return 0;
		}
		
	printf("Nhap so phut cho: ");
	 kq = scanf("%d", &soPhutCho);
	if(kq!=1 || soPhutCho<0)
		{
		   printf("Nhap sai!");
		   return 0;	
		}
		
	float TongTien;
	if(soKm<0.5)
		TongTien = 12000;
	else
		if(soKm <=30)
			TongTien = 12000 + (soKm - 0.5)*15000;
		else
			TongTien = 12000 + 29.5*15000 + (soKm-30)*12000;
		if(soPhutCho>5)
			TongTien = TongTien + (soPhutCho-5)*1000;
	
	printf("%-10s %-20s %-20s\n", "So Km", "So Phut Cho", "TongTien");
	printf("%-10.1f %-20d %-20.0f", soKm,soPhutCho,TongTien);
	
	return 0;
}