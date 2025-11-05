#include<stdio.h>

int main (){
	int listNumber[100], size=0;
	int choice,i;
	while(1){
	printf("+-----------------QUAN LY DANH SACH SO NGUYEN------------------+\n");
	printf("|1. Nhap so phan tu va gia tri cho mang                        |\n");
	printf("|2. Hien thi mang                                              |\n"); 
	printf("|3. Tinh tong cac phan tu trong mang                           |\n");
	printf("|4. Them phan tu vao vi tri bat ky - Nhap vi tri muon them     |\n");
	printf("|5. Xoa phan tu o vi tri bat ki- Nhap vi tri muon them         |\n");
    printf("|6. Cap nhat gia tri tai vi tri bat ki - Nhap vi tri muon doi  |\n");
    printf("|7. Tim phan tu trong mang:                                    |\n"); 
    printf("|  7.1.   Tim bang thuat toan Linear Search                    |\n");
    printf("|  7.2.   Tim bang thuat toan Binary search                    |\n");
    printf("|8. Sap xep mang:                                              |\n");
    printf("|  8.1.  Sap xep tang dan bang Bubble Sort                     |\n");
    printf("|  8.2.  Sap xep giam dan bang Selection Sort                  |\n");
    printf("|9. Tinh hieu cua so lan nhat va nho nhat trong mang.          |\n");
    printf("|10.Thoat chuong trinh                                         |\n");
    printf("+--------------------------------------------------------------+\n");
    
    printf("Hay chon mot chuc nang: ");
	scanf("%d",&choice);
	
	switch(choice){
		
		//Nhap mang
		case 1:{
			
	        printf("Nhap so phan tu cua mang: ");
	        scanf("%d",&size);
	
            for( i = 0; i < size; i++){
	     	printf("Nhap gia tri cua listNumber[%d] = ",i);
	    	scanf("%d",&listNumber[i]);
	     }
	    break;
	    }
	    
	    //In mang
		case 2:{
			if(size == 0){
				printf("Mang rong. Vui long nhap du lieu truoc.\n");
			} else {
				printf("Cac gia tri trong mang la: ");
				for( i=0 ; i<size; i++ ){
					printf(" %d ",listNumber[i]);
				
				}
				printf("\n");
			}
			
			break;
		}
		
		//Tong phan tu
		case 3: {
			if(size == 0){
               printf("Mang rong. Vui long nhap du lieu truoc.\n");
               break;
            }

			int sum = 0;
			for( i = 0; i<size; i++)
				sum += listNumber[i];
				printf("Tong cac phan tu trong mang la %d\n", sum);
			
			break;
		}
		
		//Them gia tri
		case 4: {
			if(size == 0){
               printf("Mang rong. Vui long nhap du lieu truoc.\n");
               break;
            }
            
			int change,x;
			printf("Nhap vi tri muon them (0->%d): \n", size);
			scanf("%d",&change);
			if(change < 0 || change > size){
				printf("Khong hop le.\n");
			} else {
				printf("Nhap gia tri can them: ");
				scanf("%d",&x);
				for(int i = size ; i > change ; i-- ){
                    listNumber[i] = listNumber[i - 1];
                }
                listNumber[change] = x;
                size++;
				printf("Them thanh cong.\n");
			}
			
			break;
		}
		
		//Xoa gia tri
		case 5:	{
			if(size == 0){
               printf("Mang rong. Vui long nhap du lieu truoc.\n");
               break;
            }
            
			int deleteNumber;
			printf("Nhap vi tri muon xoa (0->%d): ", size - 1);
			scanf("%d", &deleteNumber);
			if(deleteNumber<0 || deleteNumber>=size){
				printf("Khong hop le.\n");
			} else{
				for(int i = deleteNumber ; i < size - 1 ; i++){
				listNumber[i] = listNumber[i + 1];
				} 
				size--;
			 	printf("Xoa thanh cong.\n");
			}
			break;
		}
		
		//Thay doi gia tri tai vi tri bat ki
		case 6:{
			if(size == 0){
               printf("Mang rong. Vui long nhap du lieu truoc.\n");
               break;
            }
            
			int update,j;
			printf("Nhap vi tri muon thay doi (0->%d): ", size - 1);
			scanf("%d", &update);
			if(update<0 || update>=size){
				printf("Khong hop le!\n");
            } else {
            	printf("Nhap gia tri moi: \n");
            	scanf("%d",&j);
            	listNumber[update] = j;	
			} 
			printf("Da thay doi. \n");
				
			break;
		}	
		case 7: {
			if(size == 0){
               printf("Mang rong. Vui long nhap du lieu truoc.\n");
               break;
            }
            
			int search;
			printf("Chon cach tim kiem (1-Linear Search, 2-Binary Search): ");
			scanf("%d",&search);
			
			// LINEAR SEARCH
			if(search == 1){
				int a, found = 0;
				printf("Nhap gia tri can tim: \n");
				scanf("%d",&a);
				for(int i = 0 ; i < size ; i++){
					if(listNumber[i] == a ){
						printf("Tim thay %d tai vi tri %d\n", a, i);
						found = 1;
					}
				} if(!found)
				printf("Khong tim thay.\n");
			}
			
			// BINARY SEARCH
			else if(search == 2){
				int b;
				int left = 0, right = size - 1, mid, found = 0;
				printf("Nhap gia tri can tim: ");
				scanf("%d",&b);
				
				while(left<=right){
					mid = (left + right)/2;
					if(listNumber[mid]==b){
						printf("Tim thay %d tai vi tri %d\n",b,mid);
						found = 1;
						break;
					} else if (listNumber[mid]<b){
						left = mid + 1;
					} else
					right = mid - 1;
				} 
				if(!found)
				printf("Khong tim thay.\n");
			}
			
			break;
		}	
	
	// SAP XEP MANG
		case 8:{
			if(size == 0){
               printf("Mang rong. Vui long nhap du lieu truoc.\n");
               break;
            }
            
			int sort;
			printf("Chon cach sap xep (1-Bubble sort, 2-Selection sort): ");
			scanf("%d",&sort);
			
			// BUBBLE SORT
			if(sort == 1){
                for (int i = 0; i < size - 1; i++) {
                    for (int j = 0; j < size - i - 1; j++) {
                        if (listNumber[j] > listNumber[j + 1]) {
                            int temp = listNumber[j];
                            listNumber[j] = listNumber[j + 1];
                            listNumber[j + 1] = temp;
                        }
                    }
                }
                printf("Da sap xep tang dan (Bubble Sort)\n");
            } 
            
            //  SELECTION SORT
            else if (sort == 2) {
                for (int i = 0; i < size - 1; i++) {
                    int max = i;
                    for (int j = i + 1; j < size; j++) {
                        if (listNumber[j] > listNumber[max])
                            max = j;
                    }
                    int temp = listNumber[i];
                    listNumber[i] = listNumber[max];
                    listNumber[max] = temp;
                }
                printf("Da sap xep giam dan (Selection Sort)\n");
            }
			
			break;
		}
		
		// Tính hieu cua so lan nhat va nho nhat trong mang.	
		case 9:{
			 if (size == 0) {
                printf("Mang rong!\n");
            } else {
                int max = listNumber[0], min = listNumber[0];
                for (int i = 1; i < size; i++) {
                    if (listNumber[i] > max) 
					max = listNumber[i];
					
                    if (listNumber[i] < min) 
					min = listNumber[i];
                }
                printf("Hieu giua so lon nhat va nho nhat la: %d\n", max - min);
            }
			
			break;
		}
		case 10:
			printf("Thoat chuong trinh.\n");
			return 0; 
			break;											
	}
	
	
	} 
    return 0;
}
