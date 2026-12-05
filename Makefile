CC := gcc
GO := go
RUSTC := rustc

CFLAGS := -Wall -Wextra -I.
LDFLAGS := -lm

BUILD_DIR := build

C_BIN := $(BUILD_DIR)/main_c
GO_BIN := $(BUILD_DIR)/main_go
RS_BIN := $(BUILD_DIR)/std_rs

.PHONY: all run c go rust clean

all: $(C_BIN) $(GO_BIN) $(RS_BIN)

$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

$(C_BIN): main.c | $(BUILD_DIR)
	$(CC) $(CFLAGS) main.c -o $@ $(LDFLAGS)

$(GO_BIN): main.go | $(BUILD_DIR)
	$(GO) build -o $@ main.go

$(RS_BIN): std.rs | $(BUILD_DIR)
	$(RUSTC) std.rs -o $@

c: $(C_BIN)
	@echo ">>> Rodando main.c..."
	@./$(C_BIN)

go: $(GO_BIN)
	@echo ">>> Rodando main.go..."
	@./$(GO_BIN)

rust: $(RS_BIN)
	@echo ">>> Rodando std.rs..."
	@./$(RS_BIN)

run: c go rust

clean:
	rm -rf $(BUILD_DIR)