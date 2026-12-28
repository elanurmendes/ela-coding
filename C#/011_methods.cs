using System;

class Program
{
    static int Square(int number)
    {
        return number * number;
    }

    static bool IsEven(int number)
    {
        return number % 2 == 0;
    }

    static void PrintLine()
    {
        Console.WriteLine("----------");
    }

    static void Main()
    {
        Console.Write("Enter a number: ");
        int number = Convert.ToInt32(Console.ReadLine());

        PrintLine();
        Console.WriteLine($"Square: {Square(number)}");

        if (IsEven(number))
        {
            Console.WriteLine($"{number} is even.");
        }
        else
        {
            Console.WriteLine($"{number} is odd.");
        }
        PrintLine();
    }
}
