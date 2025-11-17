import java.util.Scanner;
public class testArmstrong
{
	public static void rain(double num) //it wasnt working because of string args
	{
		double va1,va2,va3;
		va1=((Math.floor(num*0.01))*100);
		va2=((Math.floor((num-va1)*0.1))*10);
		va3=num-(va1+va2);
		
		System.out.println(va1 + " var1\n" + va2 + " var2\n" + va3 + " var3");	
	}
	
	
	
}