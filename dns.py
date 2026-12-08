import socket

print("1. Domain to IP")
print("2. IP to Domain")

choice = int(input("Enter choice: "))

if choice == 1:

    domain = input("Enter domain name: ")

    try:
        ip = socket.gethostbyname(domain)
        print("IP Address:", ip)

    except socket.gaierror:
        print("DNS Lookup Failed!")

elif choice == 2:

    ip = input("Enter IP address: ")

    try:
        result = socket.gethostbyaddr(ip)
        print("Domain Name:", result[0])

    except socket.herror:
        print("Reverse DNS Lookup Failed!")

else:
    print("Invalid Choice!")