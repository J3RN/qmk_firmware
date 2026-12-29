# J3RN's Moonlander Keymap

This keymap compiles with `qmk` version 1.2.0 and is up-to-date with [`qmk/qmk_firmware`](https://github.com/qmk/qmk_firmware) as of 2026-12-29.  Notably, to compile this keymap, I needed to pull in ZSA's module as a submodule.  Presumably, this module is already included in [ZSA's fork](https://github.com/zsa/qmk_firmware), if you want to do that.

A reproducible[^1] build environment is provided by the `Containerfile`.  Build it with:

```
podman build -t qmk .
```

Then compile the firmware with:

```
podman run -it --rm -v "$(pwd):/root/qmk_firmware:Z" qmk qmk compile -kb zsa/moonlander -km j3rn
```

[^1]: Insofar as Docker containers are reproducible
