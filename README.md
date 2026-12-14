echo "=== CONTAINERS ==="
docker ps -a

echo "=== IMAGES ==="
docker images

echo "=== NETWORKS ==="
docker network ls

echo "=== VOLUMES ==="
docker volume ls

echo "=== NGINX CONFIG ==="
docker exec nginx nginx -t

echo "=== PID 1 ==="
docker exec nginx cat /proc/1/comm
docker exec wordpress cat /proc/1/comm
docker exec mariadb cat /proc/1/comm

echo "=== WORDPRESS USERS ==="
docker exec wordpress wp user list --allow-root

echo "=== DATABASES ==="
docker exec mariadb mariadb -u root -e "SHOW DATABASES;"
