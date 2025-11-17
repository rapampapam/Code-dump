import java.util.Scanner;

public class Bookie
{
	// title author
	//insert title, Author, and price
	String titlebook;
	String authores;
	double pricer;
	
	public Bookie(String title, String author)
	{
		this.titlebook=title;
		this.authores=author;
		this.pricer=(0.00);
	}
	
	public Bookie (String title, String author, double price)
	{
		this.titlebook=title;
		this.authores=author;
		this.pricer=price;
	}
	public static void main(String[] args) 
	{
		System.out.println("parameter test success, dont forget to remove this\n");
		Scanner sheep = new Scanner(System.in);
		
		System.out.println("Book title: ");
		String title = sheep.nextLine();
		
		System.out.println("Book author: ");
		String author = sheep.nextLine();
		
		System.out.println("Book price: ");
		double price = sheep.nextDouble();
		
		Bookie Plf = new Bookie(title,author,price);
		
		
		System.out.println("\n\nBook title: "+ Plf.titlebook + "\nAuthor: " + Plf.authores + "\nPrice of the book: $" + Plf.pricer);
		sheep.close();
	}
}