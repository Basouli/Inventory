using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace Inventory.Script.Inventory
{
    using System;
    using System.Collections;
    using System.Collections.Generic;
    using System.Linq;
    using global::Inventory.Script.Interface;

    public class Inventory<T> : IEnumerable<T> where T : IItem
    {
        private readonly List<T> _items = new();

        public event Action? InventoryChanged;

        public int Count => _items.Count;

        public void Add(T item)
        {
            if (item == null)
                throw new ArgumentNullException(nameof(item));

            _items.Add(item);
            InventoryChanged?.Invoke();
        }

        public void Remove(string name)
        {
            var item = _items.FirstOrDefault(i => i.Name == name);
            if (item == null)
                throw new InvalidOperationException("Item not found");

            _items.Remove(item);
            InventoryChanged?.Invoke();
        }

        public T Find(string name)
        {
            return _items.FirstOrDefault(i => i.Name == name)
                   ?? throw new InvalidOperationException("Item not found");
        }

        public IEnumerator<T> GetEnumerator() => _items.GetEnumerator();
        IEnumerator IEnumerable.GetEnumerator() => GetEnumerator();
    }
}
