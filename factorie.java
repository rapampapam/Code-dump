import java.util.Scanner;
public class factorie
{
	public static void main(String[] args)
	{
		Scanner Numer = new Scanner(System.in);
		System.out.println("Put in a number");
		double faccy = Numer.nextDouble();
		double y=1;
		 for(int x=1; x<=faccy ; x++)
		 {
			 y=x*y;
		 }
		System.out.print("your factorial is " + y);
		
		
	}
	
}