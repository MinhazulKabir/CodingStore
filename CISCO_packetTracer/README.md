# Cisco Packet Tracer Labs

A collection of network topology simulations and Cisco IOS router configuration labs built with **Cisco Packet Tracer**.

## Software & Resources

Cisco Packet Tracer is available free of charge through **Cisco Networking Academy (NetAcad)** (Windows, macOS, and Ubuntu Linux):

- **Official Downloads Hub:** [NetAcad Lab Downloads](https://www.netacad.com/resources/lab-downloads)
- **Free Introductory Course:** [Cisco Networking Academy](https://www.netacad.com/) / [Skills For All](https://skillsforall.com/) — enrolling in the free *Getting Started with Cisco Packet Tracer* course unlocks the official installer download.

---

## Lab Files

### 1. Network Topologies (`.pkt`)

| Topology | File | Description |
| :--- | :--- | :--- |
| **Bus Topology** | [BusTopology.pkt](BusTopology.pkt) | Shared backbone topology simulation |
| **Star Topology** | [StarTopology.pkt](StarTopology.pkt) | Central switch/hub star network simulation |
| **Ring Topology** | [RingTopology.pkt](RingTopology.pkt) | Closed-loop ring network simulation |
| **Mesh Topology** | [MeshTopology.pkt](MeshTopology.pkt) | Redundant point-to-point mesh network simulation |
| **Hybrid Topology** | [HybridTopology.pkt](HybridTopology.pkt) | Combined multi-topology network simulation |

### 2. Router Configuration & Routing Labs (`.pkt` & `.txt`)

| Lab | Packet Tracer File | CLI Notes | Network / Subnet Details |
| :--- | :--- | :--- | :--- |
| **Lab 08 — Basic Router Configuration** | [Router configuration using cisco packet tracer with shortcut techniques08.pkt](Router%20configuration%20using%20cisco%20packet%20tracer%20with%20shortcut%20techniques08.pkt) | [Router configuration notes](Router%20configuration%20using%20cisco%20packet%20tracer%20with%20shortcut%20techniques.txt) | Configures `fa0/0` (`192.168.20.1/27`) and `fa1/0` (`192.168.10.1/27`) using abbreviated Cisco IOS CLI commands |
| **Lab 09 — Static Routing** | [Static routing in cisco packet tracer09.pkt](Static%20routing%20in%20cisco%20packet%20tracer09.pkt) | [Static routing notes](Static%20routing%20in%20cisco%20packet%20tracer.txt) | Two-router static routing across `192.168.30.0/28`, `192.168.20.0/30` (transit link), and `192.168.10.0/27` via `ip route` |
| **Lab 10 — RIP v1 Dynamic Routing** | [Router RIP Version 1 configuration using cisco packet tracer10.pkt](Router%20RIP%20Version%201%20configuration%20using%20cisco%20packet%20tracer10.pkt) | [RIP v1 configuration notes](Router%20RIP%20Version%201%20configuration%20using%20cisco%20packet%20tracer10.txt) | Two-router RIP Version 1 dynamic routing advertising networks `192.168.10.0`, `192.168.20.0`, and `192.168.30.0` |

---

## Quick Cisco IOS CLI Reference

Common abbreviated commands used in the `.txt` configuration notes:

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
3. Refer to the paired `.txt` files for the step-by-step router CLI commands.
