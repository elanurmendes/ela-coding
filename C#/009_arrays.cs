using System;

class Program
{
    static void Main()
    {
        int[] numbers = new int[5];

        for (int i = 0; i < numbers.Length; i++)
        {
            Console.Write($"Enter number {i + 1}: ");
            numbers[i] = Convert.ToInt32(Console.ReadLine());
        }

        int largest = numbers[0];
        int smallest = numbers[0];

        for (int i = 1; i < numbers.Length; i++)
        {
            if (numbers[i] > largest)
                largest = numbers[i];
            if (numbers[i] < smallest)
                smallest = numbers[i];
        }

        Console.WriteLine($"Largest: {largest}");
        Console.WriteLine($"Smallest: {smallest}");
    }
}
