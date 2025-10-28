from search import *
from sorting import *

value = 6
list = [99,2,6,4,5,745,80,90,100]

print(list)
print("Value " + str(value) + " is at position " + str(LinearSearch(list, value)) + " in the list [Linear Search]")
print("Value " + str(value) + " is at position " + str(BinarySearch(list, value)) + " in the list [Binary Search]")

BubbleSort(list)
print(list)
print("Value " + str(value) + " is at position " + str(LinearSearch(list, value)) + " in the sorted list [Linear Search]")
print("Value " + str(value) + " is at position " + str(BinarySearch(list, value)) + " in the sorted list [Binary Search]")