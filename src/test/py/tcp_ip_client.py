import sys
import socket

def tcp_ip_client(message: str):
    # 1. Create a socket (IPv4, TCP)
    client = socket.socket(socket.AF_INET, socket.SOCK_STREAM)

    try:
        # 2. Connect to the server
        client.connect(("192.168.0.117", 7))

        # 3. Send data (must be bytes)
        client.sendall(message.encode())
        print(f"sent: '{message}'")

        # 4. Receive data
        response = client.recv(1024)
        print(f"received: '{response.decode()}'")

    except ConnectionRefusedError:
        print("Server not found or connection refused.")
    finally:
        # 5. Close connection
        client.close()

if __name__ == "__main__":
    if len(sys.argv) < 2:
        print(f"usage: {__file__} <arg1>")
    else:
        tcp_ip_client(sys.argv[1])
