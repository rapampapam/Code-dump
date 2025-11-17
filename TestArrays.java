import java.util.Scanner;
class TestArrays
{
	

	public static void main(String[] args)
	{
		String [] islands = new String[4];
		islands[0]= "Bermuda";
		islands[1]= "Fiji"; //literally cursed
		islands[2]= "Azores"; //values
		islands[3]= "Cozunel";
		
		int y = 0;	
		int ref = 0 ; //values but numeberos
		int [] index = new int[4];
		index[0] = 1;
		index[1] = 3;
		index[2] = 0;
		index[3] = 2;
		
		Scanner rock = new Scanner(System.in);
		
		while(y<4)
		{
		
		System.out.println("Pick a number any number");
		
		int x = rock.nextInt();
		
		y= y+1;
		
		
		 if(x>=4|| x<0)
		 {	 
			System.out.println("BYE BYE");
			break;
		 }
		y=x;
		
		ref = index[y];
		System.out.println("island = ");
		System.out.println(islands[ref]);
		
		

		}
	rock.close();
	}
}