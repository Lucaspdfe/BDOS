# compile.sh

set -e
mkdir -p build/

ld -V 2>&1 | grep -q i386pep || {
    echo "Your ld does not support i386pep??? oh shit"
    exit 1
}

# compile the kernel
gcc -c \
    -m64 \
    -ffreestanding \
    -fno-stack-protector \
    -fno-pic \
    -mno-red-zone \
    -fshort-wchar \
    -fno-ident \
    -Wall -Wextra -Werror \
    -mcmodel=large \
    src/boot/main.c -o build/main.o

ld -mi386pep \
   --subsystem 10 \
   -e efi_main \
   -o build/boot.efi build/main.o

# create the image
truncate -s 64M build/img.raw
mkfs.fat -F 16 build/img.raw

# add the bootloader to the image
mmd -i build/img.raw ::/EFI
mmd -i build/img.raw ::/EFI/BOOT
mcopy -i build/img.raw build/boot.efi ::/EFI/BOOT/BOOTX64.EFI

# done!

