echo "=== POSTS BEFORE ==="
docker exec wordpress wp post list --allow-root

echo "=== CONTAINER IDs BEFORE ==="
docker compose -f srcs/docker-compose.yml ps -q

echo "=== REMOVE CONTAINERS ==="
make down

echo "=== DATA DIRECTORIES ==="
ls -ld /home/aramarak/data/*

echo "=== START INFRASTRUCTURE ==="
make

echo "=== CONTAINER IDs AFTER ==="
docker compose -f srcs/docker-compose.yml ps -q
