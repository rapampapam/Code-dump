import java.util.Scanner;
public class fibber
{
	public static void main(String[] args)
	{
		Scanner Numer = new Scanner(System.in);
		System.out.println("pick a number and I'll show you how many times its going to fibbo the nacci");
		double faccy = Numer.nextDouble();
		double firnum=0, secnum=1, res=0;
		 for(int x=1; x<=faccy ; x++)
		 {
			 res=firnum+secnum;
			 firnum = secnum;
			 secnum = res;
			 
		 }
		 
		System.out.print(res + "goes up until");
		
		
	}
	
}