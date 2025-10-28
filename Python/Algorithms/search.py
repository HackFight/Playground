def LinearSearch(list, value):
    for i in range(len(list)):
        if list[i] == value:
            return i
    return -1

def BinarySearch(sortedList, value):
    lowerBar = 0
    upperBar = len(sortedList) - 1
    i = 0
    
    while(lowerBar < upperBar):
        i = (lowerBar + upperBar) // 2
        if value == sortedList[i]:
            return i
        elif value > sortedList[i]:
            lowerBar = i+1
        else:
            upperBar = i
    return -1