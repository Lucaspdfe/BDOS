# Building!!!!

### dependencies...
So, you'll need a Linux distro, if you're using windows you can use WSL, if you're on mac you can use Homebrew, but you're on your own for these alternatives, chatgpt can prob guide you?

The dependencies are listed as following:
 - coreutils (who the _fuck_ doesn't have this installed by default???)
 - gcc (GNU version)
 - binutils (GNU version)
 - mtools
 - dosfstools
Optional:
 - qemu (for running the image)
 - ovmf or edk2-ovmf (for running the image with UEFI)

## actually building?!?!
To build, give executing permissions to compile.sh by running `chmod +x ./compile.sh`. after this simply run `./compile.sh`<br>
(you don't need to give permissions every single time, just the first time)

### running the image on a VM
to do that, give executable permissions to run.sh by running `chmod +x ./run.sh`. now every time you want to run the image just do `./run.sh`

## common errors
`Your ld does not support i386pep??? oh shit`: your GNU ld compilation doesn't support i386pep emulation... unfortunately you can't compile on your distro ):<br>
unless you compile your own binutils, but you're on your own doing this<br>
`OVMF firmware files not found... uhhh?????`: or you didn't install the ovmf package for your distro or the distro installed it in another place, check where it was installed for your distro and change OVMF_VARS and OVMF_CODE variables

