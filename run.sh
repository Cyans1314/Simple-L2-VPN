#!/bin/bash

# Force kill old processes to prevent conflicts 
killall -9 client 2>/dev/null

# Start the client in background, connecting to Server 3.3.3.3:9999
# Redirect stdout/stderr to /dev/null to keep terminal clean
./client 3.3.3.3 9999 > /dev/null 2>&1 &

# Wait for the TAP device (qwq) to be initialized
sleep 1

# Bring down the interface to modify settings
ip link set dev qwq down

# Set a static MAC address for easy identification in packet capture
ip link set dev qwq address 00:00:00:00:00:01

# Bring the interface back up
ip link set dev qwq up

# Assign the virtual IP address
ip addr add 10.1.1.1/24 dev qwq