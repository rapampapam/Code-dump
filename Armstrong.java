import java.util.Scanner;
public class Armstrong
{
	public static void main(String[] args)
	{
		boolean number = true;
		while (number) 	
		{
			Scanner URAH = new Scanner(System.in);
			System.out.println("Leave your armstrong here");
			double num = URAH.nextDouble(); //input here
			
			if (num <= 1000)
			{
				//math diarrhea incoming	
				testArmstrong.rain(num); //almost working, wuh am I missing?
				
				System.out.println("hi");
				
				
				System.out.println("test done");
				break;
			}
			else
			{
				System.out.println("must be three digits");
			}
			
		}
	}
	
	
	
}