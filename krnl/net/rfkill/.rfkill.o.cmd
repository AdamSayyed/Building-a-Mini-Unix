cmd_net/rfkill/rfkill.o := ld -m elf_x86_64 -z noexecstack   -r -o net/rfkill/rfkill.o net/rfkill/core.o net/rfkill/input.o
