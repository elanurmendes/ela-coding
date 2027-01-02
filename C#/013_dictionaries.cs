using System;
using System.Collections.Generic;

class Program
{
    static void Main()
    {
        Dictionary<string, int> prices = new Dictionary<string, int>();

        prices["tea"] = 15;
        prices["coffee"] = 60;
        prices["toast"] = 80;

        foreach (string name in prices.Keys)
        {
            Console.WriteLine($"{name}: {prices[name]} TL");
        }

        int total = 0;

        Console.Write("Order (empty to stop): ");
        string order = Console.ReadLine() ?? "";

        while (order != "")
        {
            if (prices.ContainsKey(order))
                total += prices[order];
            else
                Console.WriteLine($"{order} is not on the menu.");

            Console.Write("Order (empty to stop): ");
            order = Console.ReadLine() ?? "";
        }

        Console.WriteLine($"Total: {total} TL");
    }
}
