using System;

class Program
{
    static void Main()
    {
        Console.Write("Enter a word: ");
        string word = Console.ReadLine() ?? "";

        string reversed = "";
        for (int i = word.Length - 1; i >= 0; i--)
        {
            reversed += word[i];
        }

        Console.WriteLine($"Length: {word.Length}");
        Console.WriteLine($"Reversed: {reversed}");

        if (word == reversed)
        {
            Console.WriteLine($"{word} is a palindrome.");
        }
        else
        {
            Console.WriteLine($"{word} is not a palindrome.");
        }
    }
}
