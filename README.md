for service in mariadb wordpress nginx
do
    echo "=== TESTING $service ==="

    echo "Restart policy:"
    docker inspect -f '{{.HostConfig.RestartPolicy.Name}}' "$service"

    echo "Restart count BEFORE:"
    docker inspect -f '{{.RestartCount}}' "$service"

    PID=$(docker inspect -f '{{.State.Pid}}' "$service")
    echo "Killing PID: $PID"

    sudo kill -9 "$PID"

    sleep 10

    echo "Restart count AFTER:"
    docker inspect -f '{{.RestartCount}}' "$service"

    echo "Container status:"
    docker inspect -f '{{.State.Status}}' "$service"

    echo "HTTPS:"
    curl -kI https://aramarak.42.fr

    echo
done

make ps
