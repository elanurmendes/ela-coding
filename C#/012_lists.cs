using System;
using System.Collections.Generic;

class Program
{
    static void Main()
    {
        List<string> items = new List<string>();

        Console.Write("Add an item (empty to stop): ");
        string item = Console.ReadLine() ?? "";

        while (item != "")
        {
            items.Add(item);
            Console.Write("Add an item (empty to stop): ");
            item = Console.ReadLine() ?? "";
        }

        Console.Write("Remove an item: ");
        string target = Console.ReadLine() ?? "";

        if (items.Remove(target))
            Console.WriteLine($"{target} removed.");
        else
            Console.WriteLine($"{target} is not in the list.");

        Console.WriteLine($"Items left: {items.Count}");
        foreach (string name in items)
        {
            Console.WriteLine($"- {name}");
        }
    }
}
