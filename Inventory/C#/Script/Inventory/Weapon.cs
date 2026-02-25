using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using Inventory.Script.Interface;

namespace Inventory.Script.Inventory
{
    public class Weapon : IItem
    {
        public string Name { get; }
        public int Damage { get; }

        public Weapon(string name, int damage)
        {
            Name = name;
            Damage = damage;
        }

        public string GetDescription()
        {
            return $"Weapon damage: {Damage}";
        }
    }
}
