import java.util.Scanner;

public class testie {
    private String title;
    private String author;
    private double price;

    // Scanner should be created in main() and not as an instance variable
    public testie(String title, String author) {
        this.title = title;
        this.author = author;
        this.price = 0.0; // Default price
    }

    public testie(String title, String author, double price) {
        this.title = title;
        this.author = author;
        this.price = price;
    }

    public void display() {
        System.out.println("Title: " + title);
        System.out.println("Author: " + author);
        System.out.println("Price: $" + price);
        System.out.println("------------------------");
    }

    public static void main(String[] args) {
        Scanner sheep = new Scanner(System.in); // Declare Scanner in main()

        System.out.println("Enter book title:");
        String title = sheep.nextLine();

        System.out.println("Enter book author:");
        String author = sheep.nextLine();

        System.out.println("Enter book price:");
        double price = sheep.nextDouble();

        testie book1 = new testie(title, author, price);
        book1.display();

        sheep.close(); // Close Scanner safely
    }
}