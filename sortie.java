import java.util.Scanner;
public class sortie
{
	public static void main(String[] args)
	{
		Scanner Numer = new Scanner(System.in);
		System.out.println("Put in like 10 numbers that ISNT a fraction or negative and lets sort it for you, ok? Please?");
		int[] sortit = new int[10];
		
		 for(int x=0; x<10 ; x++)
		 {
			sortit[x] = Numer.nextInt();
			 
		 }
		 
		 int temp=0;
		 
		 for(int y=0; y<9;y++)
		 {
			int min=y;
			 for(int x=y+1;x<10;x++)
			 {
				if(sortit[x]<sortit[min])
				{
					min=x; //Im going to burn this code down
					
				}
			 }
			temp= sortit[y];
			sortit[y]=sortit[min];
			sortit[min]= temp;
		 }
		 System.out.println("\nYour Sorted integers are");
		 for(int x=0;x<10;x++)
		 {
			 System.out.print(sortit[x]+" ");
		 }
	}
	
}