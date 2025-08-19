//Le Manh Tuan\n23010391\nNgay sinh:22/10/2005\nNganh hoc:cong nghe thong tin\nKhoa:cong nghe thong tin\nKhoa hoc:DH_K17.40
#include<stdio.h>
int main() {
	printf("nhap thong tin sinh vien\n");
	char hoten[1000],ns[1000],nh[1000],khoa[1000],kh[1000];
	printf("nhap vao ho ten, ngay sinh, nganh hoc, khoa, khoa hoc:\n");
	gets(hoten);
	gets(ns);
	gets(nh);
	gets(khoa);
	gets(kh);
	printf("ho ten:%s\nngay sinh:%s\nnganh hoc:%s\nkhoa:%s\nkhoa hoc:%s",hoten,ns,nh,khoa,kh);
}