def intersect(a, b):
    return a & b


def mean(values):
    return sum(values) / len(values)


def main():
    print("Enter A and B, one set per line:")
    a = set(map(int, input().split()))
    b = set(map(int, input().split()))
    common = intersect(a, b)
    if not common:
        print("Пустое множество")
        return

    print("A & B:", *sorted(common))
    print(f"Mean: {mean(common):g}")


if __name__ == "__main__":
    main()
