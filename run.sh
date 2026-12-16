# run.sh

OVMF_CODE="/usr/share/edk2-ovmf/x64/OVMF_CODE.4m.fd"
OVMF_VARS_ORIG="/usr/share/edk2-ovmf/x64/OVMF_VARS.4m.fd"
OVMF_VARS="./build/OVMF_VARS.4m.fd"

if [[ ! -f "$OVMF_CODE" || ! -f "$OVMF_VARS_ORIG" ]]; then
    echo "OVMF firmware files not found... uhhh?????"
    exit 1
fi

cp $OVMF_VARS_ORIG $OVMF_VARS

qemu-system-x86_64 \
    -machine q35 \
    -cpu max \
    -m 512M \
    -serial stdio \
    -drive if=pflash,format=raw,unit=0,file=$OVMF_CODE,readonly=on \
    -drive if=pflash,format=raw,unit=1,file=$OVMF_VARS \
    -drive format=raw,file=build/img.raw \
    -net none

