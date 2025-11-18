#include<stdio.h>
#include<string.h>
#include<ctype.h>
#define MAX_SIZE 100
int main(){
		char str[100] = "";
    int choice;
    int i, j;
    do{
    	printf("\n+============================== Menu==========================================+\n");
    	printf("\n|1. Nhap chuoi tu nguoi dung                                                  |\n");
    	printf("\n|2. Dem so ky tu, so chu cai, so chu so, so khoang trang va so ky tu dac biet |\n");
    	printf("\n|3.Check if the string is a palindrome or not                                 |\n");
    	printf("\n|4.Dem so lan xuat hien cua 1 ky tu do nguoi dung nhap                        |\n");
    	printf("\n|5.Chuyen chuoi sang chu hoa                                                  |\n");
    	printf("\n|6.chuyen chuoi sang chu thuong                                               |\n");
    	printf("\n|7.Chuyen toan bo chuoi sang kieu capitalize                                  |\n");
        printf("\n|8. Dao nguoc chuoi va in ra                                                  |\n");
        printf("\n|9. Sap xep chuoi tu lon den nho                                              |\n");
        printf("\n+==========================Please choice======================================+\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch(choice){
        
        	case 1: {				
        	if(strlen(str) == 0){
        		printf(" Enter chain: ");
        		getchar();
        		fgets(str, sizeof(str), stdin);
        		str[strcspn(str,"\n")] = '\0';
        		printf("your enter chain: %s\n", str);
			}
	
				int choose;
				while(choose!=2){
						printf("\n===Menu===\n");
				        printf("\n1. Ghi de\n ");
				        printf("\n2. noi chuoi");
				        printf("\n==========\n");
				        printf("enter choice: ");
				        scanf("%d", &choose);
				switch(choose){
					case 1:{
							printf(" Enter chain: ");
        		            fgets(str, sizeof(str), stdin);
        	              	str[strcspn(str,"\n")] = '\0';
        	              	printf("your enter chain: %s\n", str);
						break;
					}
					case 2:{
						char str1[100];
						printf("enter chain1: ");
						fgets(str1, sizeof(str1), stdin);
						str1[strcspn(str1,"\n")] = '\0';
						printf("your chain is:  %s\n", str1);
						strcat(str, str1);
						printf("Chuoi sau khi noi la: %s\n", str);
						break;
					}
				}
				}
				break;
			}
			case 2:{
				int dodai;
				int sochucai;
				int sochuso;
				int sokytukhoangtrang;
				int sokytudacbiet;
				dodai = strlen(str);
				sochucai = 0;
				sochuso = 0;
				sokytukhoangtrang = 0;
				sokytudacbiet = 0;
				for( i = 0 ; i <  dodai; i++){
					if(isalpha(str[i])){
						sochucai++;
					}else if(isdigit(str[i])){
						sochuso++;
					}else if(str[i] ==' '){
						sokytukhoangtrang++;
					}else{
						sokytudacbiet++;
					}
					}
				printf("So chu cai: %d\n", sochucai);
				printf("so chu so: %d\n", sochuso);
				printf("so khoang trang: %d\n", sokytukhoangtrang);
				printf("so ky tu dac biet: %d\n", sokytudacbiet);
				break;
	     	}
	     	case 3:{
	     		int left;
	     		int right;
	     		int dodai;
	     		int ispalindrome;
	     		dodai = strlen(str);
	     		left = 0;
	     		right = dodai - 1;
	     		ispalindrome = 1;
	     		while(left < right){
	     			if(str[left] != str[right]){
	     				ispalindrome = 0;
	     				break;
					 }
					 left = left + 1;
					 right = right - 1;
				 }
				 if(ispalindrome == 1){
				 	printf("Chuoi la palindrome.\n");
				 }else{
				 	printf("chuoi khong phai la palindrome.\n");
				 }
				break;
			 }
	     	case 4:{
	     		int count;
	     		int dodai;
	     		int i;
	     		char kytu;
	     		
	     		printf("nhap ky tu : ");
	     		scanf("%c", &kytu);
	     		dodai = strlen(str);
	     		count = 0;
	     		for( i = 0; i < dodai; i++){
	     			if(str[i] == kytu){
	     				count++;
					 }
	     			
				 }
				 printf("Ky tu %c xuat hien %d lan trong chuoi %s\n", kytu, count, str);
				break;
			 }
			 case 5:{
			 	int i;
			 	 i = 0;
			 	while(str[i] != '\0'){
			 		if(str[i] >= 'a' && str[i] <= 'z'){
			 			str[i]  = str[i] - 32;
					 }
					 i++;
				 }
			 	printf("Chuyen thanh chu hoa la: %s", str);
				break;
			 }
			 case 6:{
			 	int i;
			 	i = 0;
			 	while(str[i] != '\0'){
			 		if(str[i] >= 'A' && str[i] <= 'Z'){
			 			str[i] = str[i] + 32;
					 }
					 i++;
				 }
				  printf("Chuyen thanh chu thuong la: %s ",str );
				break;
			 }
	     case 7:{
	     	int i;
	     	i = 0;
	     	int lachucaidau;
	     	while(str[i] != '\0'){
	     		if(lachucaidau == 1 && str[i] >= 'a' && str[i] <= 'z'){
	     			str[i] = str[i] - 32;
				 }else if(lachucaidau == 0 && str[i] >= 'A'&& str[i] <= 'Z'){
				 	str[i] = str[i] + 32;
				 }
				 if(str[i] == ' '){
				 	lachucaidau = 1;
				 }else{
				 lachucaidau = 0;
				 }
				 i++;
			 }
			 printf("Chuoi capitalize: %s", str);
			break;
		 }
		 case 8:{
		 	
		 	int i;
		 	i = 0;
		 	int dodai;
		 	dodai =strlen(str);
		 	int left;
		 	left  =0;
		 	int right;
		 	right = dodai - 1;
		 	int temp;
		 	
		 	while( left < right){
		 		temp = str[left];
		 		str[left] = str[right];
		 		str[right] = temp;
		 		left = left + 1;
		 		right = right - 1;
			 }
		 		printf("Chuoi sau khi dao nguoc la: %s ", str);
			 }
			break;
			  case 9:{
		 
		 	int i, j;
		 	char temp;
		 	i = 0;
		 	int dodai;
		 	dodai = strlen(str);
		 	while(i < dodai -1){
		 		j++;
		 		while(j < dodai){
		 			if(str[i] < str[j]){
		 				temp = str[i];
		 				str[i] = str[j];
		 				str[j] = temp;
					 }
					 j++;
				 }
				 i++;
			 }
			 printf("Chuoi sau khi sap xep theo thu tu tu nho den lon la: %s", str);
			break;
		 }
		 case 10:{
		 	printf("cam on ban da su dung tinh nang, hen gap lai");
			break;
		 }
		 	 default:
		 	printf("lua chon khong hop le vui long chon lai ( 1- 10)");
		 }
	
		
		
    	
	}while(choice != 10);
	return 0;
}
