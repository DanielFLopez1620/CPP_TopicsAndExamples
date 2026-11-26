# Backup de entorno C++ para el examen de DevSkiller
# Build env objetivo: CMake 3.18.4, Boost 1.74.0, GCC 11.1.0, Google Test 1.10.0
# (version estilo Ubuntu 21.04 "Hirsute")
#
# Build:  docker build -f Dockerfile.cpp -t devskiller-cpp .
# Run:    docker run -it --rm -v "$(pwd)":/workspace devskiller-cpp
#
# OJO: Ubuntu 21.04 ya no tiene soporte y salio de los mirrors activos de
# Canonical, por eso apuntamos apt a los repos archivados (old-releases).
# Si esto falla por un cambio futuro en esos mirrors, prueba con
# ubuntu:20.04 o ubuntu:22.04 como base y ajusta los paquetes de gcc/g++.

FROM ubuntu:21.04

RUN sed -i \
    -e 's|http://archive.ubuntu.com/ubuntu|http://old-releases.ubuntu.com/ubuntu|g' \
    -e 's|http://security.ubuntu.com/ubuntu|http://old-releases.ubuntu.com/ubuntu|g' \
    -e 's|http://ports.ubuntu.com/ubuntu-ports|http://old-releases.ubuntu.com/ubuntu-ports|g' \
    /etc/apt/sources.list

ENV DEBIAN_FRONTEND=noninteractive

RUN apt-get update && apt-get install -y --no-install-recommends \
    build-essential \
    cmake \
    gcc-11 \
    g++-11 \
    libboost-all-dev \
    libgtest-dev \
    pkg-config \
    && rm -rf /var/lib/apt/lists/*

# Ubuntu 21.04 trae GCC 10 por defecto; forzamos que gcc/g++ apunten a 11.
RUN update-alternatives --install /usr/bin/gcc gcc /usr/bin/gcc-11 100 \
 && update-alternatives --install /usr/bin/g++ g++ /usr/bin/g++-11 100

# libgtest-dev en Debian/Ubuntu a veces solo trae el codigo fuente, no las
# librerias .a ya compiladas. Las compilamos e instalamos aqui mismo.
RUN cd /usr/src/googletest \
 && cmake . \
 && make \
 && cp lib/*.a /usr/lib

WORKDIR /workspace

CMD ["bash"]
