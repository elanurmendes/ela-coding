using System;

class Program
{
    static void Main()
    {
        int number;
        int sum = 0;
        int count = 0;

        do
        {
            Console.Write("Enter a number (0 to stop): ");
            number = Convert.ToInt32(Console.ReadLine());

            sum = sum + number;
            count++;
        } while (number != 0);

        Console.WriteLine($"You entered {count - 1} numbers.");
        Console.WriteLine($"Sum: {sum}");
    }
}
