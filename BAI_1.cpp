#include<stdio.h>
#include<string.h>


void showmenu(){
	printf("\n------------MENU---------------\n");
	printf("1.Nhap thong tin hoc sinh\n ");
	printf("2.Hien thi thong tin hoc sinh\n");
	printf("3.Tinh diem trung binh cua hoc sinh\n");
	printf("4.Thoat chuong trinh");
	printf("\n-------------------------------\n");
}

struct hocsinh{
	char name[50];
	int age;
	float grade;
};

int main(){
	int choice ;
	int i ; 
	int size ; 

	printf("\n nhap so hoc sinh ma ban muon nhap : ");
	scanf("%d", &size );
	getchar();
	struct hocsinh list[size];
	
	
   do{
   	  showmenu();
   	
   	  printf("\n lua chon cua ban : ");
   	  scanf("%d",&choice);
   	  getchar();
   	  
   	  
   	  switch(choice){
   	  	case 1:
   	  		for (i = 0 ; i < size ; i++){
   	  			printf("nhap TEN hoc sinh thu %d :  " , i +  1 );
   	  			fgets(list[i].name , sizeof(list[i].name),stdin );
				list[i].name[strcspn(list[i].name , "\n" )] = '\0';
				
				printf("nhap TUOI hoc sinh thu %d : ", i + 1 );
				scanf("%d" , &list[i].age );
				getchar();
			    
				printf("nhap DIEM TBM cua hoc sinh thu %d : ", i + 1 );
				scanf("%f", &list[i].grade);
				getchar();
				printf("\n-------------------------\n");
				
			}
			    break;
		
		case 2:
		    for ( i = 0 ; i < size ; i ++){
		    	printf("\n------------------\n");
		    	printf("hoc sinh thu %d :  %s \n", i + 1 , list[i].name);
		    	printf("TUOI hoc sinh %d  :  %d \n", i + 1 , list[i].age);
		    	printf("diem TBM hoc sinh %d  :  %.2f \n", i + 1 , list[i].grade);
	        }
		    	break;
		case 3 : 
		    float tong  = 0.00 ; 
		    float trungbinh = 0.00;
		    printf("\n tong diem trung binh cua %d hoc sinh la : ", size  );
		    for ( i = 0 ; i < size ; i++){
		    	tong += list[i].grade;
		    	
			}    	
			trungbinh = tong / size ; 
			printf("%.2f" , trungbinh);
					
   }
	
		 
   	
   	
   	
   	
  
   } while (choice != 4 );
}

