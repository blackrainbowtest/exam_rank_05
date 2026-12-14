echo "=== BEFORE ==="

OLD_IP=$(docker inspect -f '{{range .NetworkSettings.Networks}}{{.IPAddress}}{{end}}' wordpress)
NGINX_ID=$(docker inspect -f '{{.Id}}' nginx)

echo "WordPress IP: $OLD_IP"
echo "NGINX ID: $NGINX_ID"

curl -kI https://aramarak.42.fr

echo "=== REMOVE WORDPRESS ==="

docker compose -f srcs/docker-compose.yml rm -sf wordpress

echo "=== RESERVE OLD IP ==="

docker run -d \
    --name inception_ip_test \
    --network inception \
    --ip "$OLD_IP" \
    --entrypoint sleep \
    nginx:inception 600

echo "=== RECREATE WORDPRESS ==="

docker compose -f srcs/docker-compose.yml up -d --no-deps wordpress

sleep 10

echo "=== NEW IP ==="

echo "OLD IP: $OLD_IP"
echo "NEW IP: $(docker inspect -f '{{range .NetworkSettings.Networks}}{{.IPAddress}}{{end}}' wordpress)"

echo "=== DNS ==="

docker exec nginx getent hosts wordpress

echo "=== PHP-FPM ==="

docker exec wordpress cat /proc/1/comm

echo "=== HTTPS ==="

curl -kI https://aramarak.42.fr

echo "=== NGINX ID ==="

echo "OLD ID: $NGINX_ID"
echo "NEW ID: $(docker inspect -f '{{.Id}}' nginx)"

echo "=== CLEANUP ==="

docker rm -f inception_ip_test

make ps
