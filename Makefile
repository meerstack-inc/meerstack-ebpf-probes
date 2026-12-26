CLANG ?= clang
ARCH ?= $(shell uname -m | sed 's/x86_64/x86/; s/aarch64/arm64/')
OUT_DIR ?= build

.PHONY: all clean check-tools

all: check-tools
	@mkdir -p $(OUT_DIR)
	@echo "eBPF CO-RE build skeleton ready (target arch: $(ARCH)). Add .bpf.c probes in Stage 3 (task H5)."

check-tools:
	@command -v $(CLANG) >/dev/null 2>&1 || { echo "clang is required to compile eBPF probes"; exit 1; }

clean:
	rm -rf $(OUT_DIR)
