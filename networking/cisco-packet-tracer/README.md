# Cisco Packet Tracer Labs

A collection of network topology simulations and Cisco IOS router configuration labs built with **Cisco Packet Tracer**.

## Software & Resources

Cisco Packet Tracer is available free of charge through **Cisco Networking Academy (NetAcad)** (Windows, macOS, and Ubuntu Linux):

- **Official Downloads Hub:** [NetAcad Lab Downloads](https://www.netacad.com/resources/lab-downloads)
- **Free Introductory Course:** [Cisco Networking Academy](https://www.netacad.com/) / [Skills For All](https://skillsforall.com/) — enrolling in the free *Getting Started with Cisco Packet Tracer* course unlocks the official installer download.

---

## Lab Files

### 1. Network Topologies (`topologies/`)

| Topology | File | Description |
| :--- | :--- | :--- |
| **Bus Topology** | [bus-topology.pkt](topologies/bus-topology.pkt) | Shared backbone topology simulation |
| **Star Topology** | [star-topology.pkt](topologies/star-topology.pkt) | Central switch/hub star network simulation |
| **Ring Topology** | [ring-topology.pkt](topologies/ring-topology.pkt) | Closed-loop ring network simulation |
| **Mesh Topology** | [mesh-topology.pkt](topologies/mesh-topology.pkt) | Redundant point-to-point mesh network simulation |
| **Hybrid Topology** | [hybrid-topology.pkt](topologies/hybrid-topology.pkt) | Combined multi-topology network simulation |

### 2. Router Configuration & Routing Labs (`routing-labs/`)

| Lab | Packet Tracer File | CLI Notes | Network / Subnet Details |
| :--- | :--- | :--- | :--- |
| **Lab 08 — Basic Router Configuration** | [lab-08-basic-router-config.pkt](routing-labs/lab-08-basic-router-config.pkt) | [lab-08-basic-router-config.txt](routing-labs/lab-08-basic-router-config.txt) | Configures `fa0/0` (`192.168.20.1/27`) and `fa1/0` (`192.168.10.1/27`) using abbreviated Cisco IOS CLI commands |
| **Lab 09 — Static Routing** | [lab-09-static-routing.pkt](routing-labs/lab-09-static-routing.pkt) | [lab-09-static-routing.txt](routing-labs/lab-09-static-routing.txt) | Two-router static routing across `192.168.30.0/28`, `192.168.20.0/30` (transit link), and `192.168.10.0/27` via `ip route` |
| **Lab 10 — RIP v1 Dynamic Routing** | [lab-10-rip-v1-routing.pkt](routing-labs/lab-10-rip-v1-routing.pkt) | [lab-10-rip-v1-routing.txt](routing-labs/lab-10-rip-v1-routing.txt) | Two-router RIP Version 1 dynamic routing advertising `192.168.10.0`, `192.168.20.0`, and `192.168.30.0` |

---

## Quick Cisco IOS CLI Reference

```ios
en                          ! Enter privileged EXEC mode (enable)
conf t                      ! Enter global configuration mode (configure terminal)
int fa0/0                   ! Select FastEthernet 0/0 interface
ip address <ip> <mask>      ! Assign IPv4 address and subnet mask
no shut                     ! Enable the interface (no shutdown)
exit                        ! Return to previous mode

! Static routing syntax:
ip route <destination-network> <subnet-mask> <next-hop-ip>

! RIP routing syntax:
router rip
network <classful-network-ip>
```

## Usage

1. Download and install the latest **Cisco Packet Tracer** from [NetAcad Lab Downloads](https://www.netacad.com/resources/lab-downloads).
2. Open any `.pkt` file directly in Cisco Packet Tracer to inspect the devices, cabling, IP configuration, and simulation packets.
3. Refer to the paired `.txt` files in `routing-labs/` for copy-pasteable router CLI commands.
