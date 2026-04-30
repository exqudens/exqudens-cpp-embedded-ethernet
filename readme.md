# exqudens-cpp-embedded-ethernet

- uses board: `nucleo-f767zi`
- uses mcu: `STM32F767ZI` with `Cortex-M7`

## config-1

### device-server

- `ip-address`: `192.168.0.117`
- `netmask-address`: `255.255.255.0`
- `gateway-address`: `192.168.0.1`
- `port`: `7`

### pc-client

*windows-11-static-ipv4-config*

- `ip-address`: `192.168.0.227`
- `subnet-mask`: `192.0.0.0`
- `gateway`: `192.168.0.1`
- `preferred-dns`: `255.255.255.0`
- `dns-over-https`: `off`
- `alternate-dns`: **empty**
- `dns-over-https`: `off`

*other*

- `port`: `7`
