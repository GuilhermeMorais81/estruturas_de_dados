import java.util.Random;
import java.util.Scanner;

public class App {
    public static void main(String[] args) {
        var list = new ArrayList<Integer>();
        var random = new Random();
        try (var tomo = new Scanner(System.in)) {
            var option = 3;
            System.out.println("\n--> Select 1 to add an element, and 2 to remove an element. Press 0 to exit");
            while(option != 0) {
                option = tomo.nextInt();
                switch(option) {
                    case 1: 
                        list.add(random.nextInt(0, 11));
                        break;
                    case 2:
                        try {
                            list.remove();
                        }
                        catch(Exception e) {
                            System.out.println(e.getMessage());
                        }
                        break;
                    default:
                        break;
                }
                System.out.println(list);
                System.out.println("Quantity: " + list.getQuantity());
                System.out.println("Capacity: " + list.getCapacity());
                System.out.println("\n ------------------");
            }
        }
        
    }
}
