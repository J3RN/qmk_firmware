FROM docker.io/library/alpine:20261128

# Install packages
RUN echo "@testing https://dl-cdn.alpinelinux.org/alpine/edge/testing" >> /etc/apk/repositories
RUN apk add qmk-cli@testing dos2unix make

# Add user
# RUN adduser -D qmk
# USER qmk

# Set up QMK
RUN qmk setup --yes

WORKDIR /root/qmk_firmware
