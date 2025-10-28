def SelectionSort(list):
    for i in range(len(list)):
        min = i
        for j in range(i+1, len(list)):
            if list[j]<list[min]:
                min = j
        if min != i:
            temp = list[i]
            list[i] = list[min]
            list[min] = temp

def BubbleSort(list):
    for i in range(len(list)-2):
        for j in range(len(list)-i-1):
            if list[j]>list[j+1]:
                temp = list[j]
                list[j] = list[j+1]
                list[j+1] = temp