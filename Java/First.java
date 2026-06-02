import java.util.Scanner;
public class First{
    public static void main(String[] args){
        String a = "Java";
        int b = 5, c = 15;
    Scanner sc = new Scanner(System.in);
    int num = sc.nextInt();
        System.out.println("Hello World" + " " + a);
        System.out.println("Values: " + b + ", " + c + " added: " + (b+c));
        System.out.println("User input: " + num);
        int d;
        System.out.println("Give me some value for d: ");
        d = sc.nextInt();
        for (int i = 0; i<d; i++){
            System.out.println("Loop iteration: " + i);
        }
        sc.close();
    }
}