// SPDX-License-Identifier: GPL-2.0
// Shared CO-RE definitions and per-CPU histogram bucket layout for MeerStack eBPF probes.

#ifndef MEERSTACK_EBPF_VMLINUX_COMPAT_H
#define MEERSTACK_EBPF_VMLINUX_COMPAT_H

#define MEERSTACK_LATENCY_BUCKETS 32

struct ms_agg_key {
    unsigned int pid;
    unsigned int tgid;
    unsigned short proto;
    unsigned short status_class;
};

struct ms_agg_val {
    unsigned long long requests;
    unsigned long long errors;
    unsigned long long latency_ns_sum;
    unsigned int buckets[MEERSTACK_LATENCY_BUCKETS];
};

#endif
