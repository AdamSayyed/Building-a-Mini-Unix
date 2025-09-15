cmd_lib/crypto/libaes.ko := ld -r -m elf_x86_64 -z noexecstack --build-id=sha1  -T scripts/module.lds -o lib/crypto/libaes.ko lib/crypto/libaes.o lib/crypto/libaes.mod.o;  true
