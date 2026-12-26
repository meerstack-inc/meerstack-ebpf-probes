# MeerStack eBPF Probes (GPL-2.0)

Linux CO-RE (Compile Once – Run Everywhere) eBPF kernel probes for **MeerStack Hyper** (Stage 3).

## Why a Separate Public GPL-2.0 Repository?

Linux kernel eBPF helpers required for zero-code HTTP/gRPC/DB/network observability require `LICENSE("GPL")`.
Keeping kernel-space C probes in this dedicated public GPL-2.0 repository guarantees:

1. Full GPL-2.0 source availability for every distributed `.bpf.o` artifact.
2. Clean legal separation from user-space Rust code in `meerstack-inc/meer-platform-agent`, which loads prebuilt `.bpf.o` objects strictly over the standard Linux `bpf()` syscall boundary and pins releases via SHA256 (`ebpf-probes.lock`).

## Kernel Support

- **Recommended**: Linux `>= 5.8` with `CONFIG_DEBUG_INFO_BTF=y` (`x86_64` and `arm64`).
- **Older kernels**: MeerStack Hyper automatically degrades gracefully to user-space collection.

## Directory Layout

- `probes/common/` — Shared CO-RE macros, ringbuf / per-CPU map definitions, latency histogram buckets.
- `probes/http/` — Zero-code HTTP/1.1, HTTP/2, gRPC, and TLS uprobe/kprobe request/latency aggregation.
- `probes/db/` — Wire-level MySQL, PostgreSQL, Redis, and Kafka request/error/latency aggregation.
- `probes/net/` — Container-aware TCP/DNS flow & drop counters.
