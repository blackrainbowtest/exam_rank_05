echo "=== POSTS BEFORE ==="
docker exec wordpress wp post list --allow-root

echo "=== FULL REBUILD ==="
make re


echo "=== CONTAINERS ==="
make ps

echo "=== IMAGES ==="
docker images

echo "=== VOLUMES ==="
docker volume ls

echo "=== NETWORK ==="
docker network ls

echo "=== POSTS AFTER ==="
docker exec wordpress wp post list --allow-root

echo "=== USERS AFTER ==="
docker exec wordpress wp user list --allow-root

echo "=== HTTPS ==="
curl -kI https://aramarak.42.fr
