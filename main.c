#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int HamNhapGiaTriMang(int a[][50], int soDong, int soCot)
{
	// nhap cac gia tri mang
	for( int i = 0; i < soDong; i++)
	{
		for( int j = 0; j < soCot; j++)
		{
			printf("a[%d][%d] = ", i,j);
			scanf("%d", &a[i][j]);
		}
	}
}


int HamXuatGiaTriMang(int a[][50], int soDong, int soCot)
{
	// nhap cac gia tri mang
	for( int i = 0; i < soDong; i++)
	{
		for( int j = 0; j < soCot; j++)
		{
			printf("a[%d][%d] = %d", i,j,a[i][j]);
		}
		printf("\n");
	}
}


int HamTongPhanTu2Chieu(int a[][50], int soDong, int soCot)
{
	int tong =0;
	// nhap cac gia tri mang
	for( int i = 0; i < soDong; i++)
	{
		for( int j = 0; j < soCot; j++)
		{
			tong = tong + a[i][j];
		}
	}
	return tong; 
}


int HamFindX(int a[][50], int soDong, int soCot, int x)
{
	for( int i = 0; i < soDong; i++)
	{
		for( int j = 0; j < soCot; j++)
		{
			if(a[i][j] == x)
			{
				return 1;
			}
		}
	}
	return 0;
}

int main(int argc, char *argv[]) 
{
	int a[40][50]; 
	int i,j, soDong, soCot;
	int x;
	
	do
	{
		printf("Nhap so dong vao day: ");
		scanf("%d", &soDong);
	}
	while(soDong < 0 || soDong > 40);
	
	do
	{
		printf("Nhap so cot vao day: ");
		scanf("%d", &soCot);
	}
	while(soCot < 0 || soCot > 50);
	
	// goi ham nhap gia tri phan tu
	HamNhapGiaTriMang(a,soDong,soCot);
	
	// goi ham xuat gia tri phan tu
	HamXuatGiaTriMang(a,soDong,soCot);
	
	// tra ket qua tu return ve noi goi ham co ten bien la result 
	printf("Ket qua tinh tong la: %d", HamTongPhanTu2Chieu(a, soDong, soCot));
	
	printf("Nhap x vao day: ");
	scanf("%d", &x);
	
	if(HamFindX(a,soDong,soCot,x) == 1)
	{
		printf("Da duoc tim kiem phan tu");	
	}
	else
	{
		printf("Khong tim kiem phan tu");	
	}

	return 0;
}







