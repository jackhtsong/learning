docker run -it --rm gcc:latest bash

docker run -it --name linux-dev -v "$PWD":/work -w /work gcc:latest bash