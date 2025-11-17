import java.util.Scanner;
import java.util.Random;

public class Loop {
	public static void main(String[] args) {
		Scanner input = new Scanner(System.in);
		Random rand = new Random();
		
		System.out.print("Hello, what is your name?\n> ");
		String name = input.nextLine();
		System.out.println("Welcome to the game " + name + "!");
		int player = 0;
		int bot = 0;
		boolean running = true;
		String[] choice_list = {"Rock", "Paper", "Scissors"};
		while (running) {
			System.out.println("Player score: " + player + "   |   Bot score: " + bot);
			System.out.println("\n[1]Rock\n[2]Paper\n[3]Scissors\n[4]Exit");
			System.out.print("\033[F\033[F\033[F\033[F\033[FPick one: ");
			int choice = input.nextInt();
			input.nextLine();
			System.out.print("\n\n\n\n\n");
			int bot_choice = (rand.nextInt(3)) + 1;
			if (choice == 4) {
				running = false;
				break;
			}
			System.out.println("You chose " + choice_list[choice - 1] + "!");
			if (choice == bot_choice) {
				System.out.println("Tie! you both chose " + choice_list[choice - 1]);
				continue;
			}
			choice -= 1;
			if (choice == 0) {
				choice = 3;
			}
			if (choice ==  bot_choice) {
				System.out.println("Bot chose " + choice_list[bot_choice - 1]);
				System.out.println("You won!");
				player++;
			}
			else {
				System.out.println("Bot chose " + choice_list[bot_choice - 1]);
				System.out.println("You lost!");
				bot++;
			}
		}
	}
}