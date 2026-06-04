FROM gcc:16.1-trixie AS builder

WORKDIR /app

COPY ./src ./src

RUN mkdir ./dist && \
    g++ ./src/index.cpp ./src/modules/ExitProgram/index.cpp ./src/modules/BankingSystem/index.cpp \
    -O3 -flto -s -static -static-libgcc -static-libstdc++ \
    -Xlinker --package-metadata='{"type":"generic", "name":"banking-system", "version":"1.0.1"}' \
    -o ./dist/index

FROM scratch

LABEL org.opencontainers.image.title="bankingsystem" \
      org.opencontainers.image.version="1.0.0" \
      org.opencontainers.image.description="Banking System CLI app for me to practice C++" \
      org.opencontainers.image.licenses="Apache2.0" \
      org.opencontainers.image.authors="Amnoor" \
      org.opencontainers.image.source="https://github.com/Amnoor/Banking-System-CPP"

WORKDIR /app

COPY --from=builder --chown=1000:1000 --chmod=550 ./app/dist/ ./

USER 1000:1000

ENTRYPOINT ["./index"]