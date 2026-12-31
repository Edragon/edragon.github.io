


# IP-dat

- [[IP-dat]]


ip addr show | grep inet          # 看板子真实 IP

ip addr show eth0          # 看现在 192.168.1.101/24
ip route                   # 有没有 default via

ping 192.168.1.101
Test-NetConnection 192.168.1.101 -Port 554
ipconfig

## command to discover active devices 


for 192.168.1.x

    for /L %i in (1,1,254) do @start /b ping -n 1 -w 100 192.168.1.%i >nul & arp -a | findstr "192.168.1."

for 192.168.0.x

    for /L %i in (1,1,254) do @start /b ping -n 1 -w 100 192.168.0.%i >nul & arp -a | findstr "192.168.0."


output 

    接口: 192.168.0.2 --- 0x14
    192.168.0.1           5c-7d-ae-b0-a9-c6     动态
    192.168.0.5           d6-e6-b6-51-43-18     动态
    192.168.0.7           e6-06-c0-c3-a2-73     动态
    192.168.0.9           98-97-cc-d2-42-ce     动态
    192.168.0.10          00-12-34-e7-9b-49     动态
    192.168.0.255         ff-ff-ff-ff-ff-ff     静态


## ref 

