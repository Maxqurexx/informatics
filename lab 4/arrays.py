def count_positive(a):
    count = 0
    for value in a:
        if value > 0:
            count += 1
    return count


def a_first(ca, cb):
    return ca <= cb


def main():
    print("Enter 5 integers for A and 5 for B, one array per line:")
    a = list(map(int, input().split()))
    b = list(map(int, input().split()))
    if len(a) != 5 or len(b) != 5:
        print("Each array must contain 5 integers.")
        return

    ca = count_positive(a)
    cb = count_positive(b)
    print(f"A > 0: {ca}, B > 0: {cb}")
    if a_first(ca, cb):
        print("A:", *a)
        print("B:", *b)
    else:
        print("B:", *b)
        print("A:", *a)


if __name__ == "__main__":
    main()
