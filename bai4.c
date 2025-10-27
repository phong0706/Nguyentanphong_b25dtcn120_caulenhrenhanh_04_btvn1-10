#include<stdio.h>

main(){
	int month;
	printf("Nhap thang: ");
	scanf("%d", &month);
	switch (month){
		case 1:
			case 3:
				case 5:
					case 7:
						case 8:
							case 10:
								case 12:
	printf("Thang co 31 ngay");
	break;
	case 4:
		case 6:
			case 9:
				case 11:
					printf("Thang co 30 ngay");
	break;
	case 2:
	printf("Thang co 28 hoac 29 ngay");
	break;
	default:
	printf("Thang khong hop le!");				
	}
	
	return 0;
}
