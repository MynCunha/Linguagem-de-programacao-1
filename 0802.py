n1 = int(input('n1 : '))
n2 = int(input('n2 : '))

if (n1 < n2):
    ni1 = n1
    ni2 = n2
else:
    ni1 = n2
    ni2 = n1

if (n1 > (n2+1)):
    l = []
    while (n2 < (n1-1)):
        n2 = n2 + 1
        l.append(n2)
    print(f'Os númeors inteiros entre {ni1} e {ni2} são {l}')
elif (n2 > (n1 + 1 )):
    l = []
    while (n1 < (n2 - 1)):
        n1 = n1 + 1
        l.append(n1)
    print(f'Os númeors inteiros entre {ni1} e {ni2} são {l}')
elif n1 == (n2 + 1) or n2 == (n1 + 1):
    print(f'Não há números inteiros entre {ni1} e {ni2}')
else:
    print('Os números são iguais')
