#include<stdio.h>
int main(void)
{
	int rain, crop, result;
	printf("PLANTING ADVISOR - Group 06\n");
	
	printf("\nEnter Rainfall last week (mm, 0 to 300): ");
	scanf("%d",&rain);
	
	if(rain >= 0 && rain <= 9)
	   printf("Too dry: do not plant. Water young plants.");
	else if(rain >=10 && rain <= 24)
	   printf("Light rain: plant only if you can water.");
	else if(rain >=25 && rain <= 60)
	   printf("Good rain plant now.");
	else if(rain >= 61 && rain <= 300)
	   printf("Heavy rain: wait, and clear the drainage.");
	else
	   printf("Invalid Input!!!\nrain has to be between 0 and 300");
	   
	   printf("\nEnter crop 1-Maize,2-Beans,3-Coffee,4-Matooke\n");
	   printf("\nENTER YOUR OPTION HERE: ");
	   scanf("%d",&crop);
	switch(crop)
	{
		case 1:
			printf("Tip: weed the maize after 3 weeks.\n");
			break;
		case 2:
			printf("Tip: beans must not stand in water.");
			break;
		case 3:
			printf("Tip: mulch around the cofee trees.");
			break;
		case 4:
			printf("Tip: remove extra matooke suckers.");
			break;
			default:
				printf("Invalid Input!!!\nEnter options 1 to 4");		
	}
	
	return 0;
}