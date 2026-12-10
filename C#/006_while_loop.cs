using System;

class Program
{
    static void Main()
    {
        Console.Write("Enter a positive number: ");
        int number = Convert.ToInt32(Console.ReadLine());

        int digitCount = 0;
        int digitSum = 0;

        while (number > 0)
        {
            int lastDigit = number % 10;
            digitSum = digitSum + lastDigit;
            digitCount++;
            number = number / 10;
        }

        Console.WriteLine($"Number of digits: {digitCount}");
        Console.WriteLine($"Sum of digits: {digitSum}");
    }
}
