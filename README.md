aramarak@inception:~/Inception$ docker exec wordpress wp post list --allow-root
ID	post_title	post_name	post_date	post_status
1	Hello world!	hello-world	2026-12-14 16:40:50	publish
aramarak@inception:~/Inception$ make re
docker compose -f srcs/docker-compose.yml down --rmi all
[+] down 7/7
 ✔ Container nginx           Removed                                                                                      0.2s
 ✔ Container wordpress       Removed                                                                                      0.2s
 ✔ Container mariadb         Removed                                                                                      0.2s
 ✔ Network inception         Removed                                                                                      0.1s
 ✔ Image wordpress:inception Removed                                                                                      0.4s
 ✔ Image mariadb:inception   Removed                                                                                      0.4s
 ✔ Image nginx:inception     Removed                                                                                      0.4s
docker compose -f srcs/docker-compose.yml down -v
[+] down 2/2
 ✔ Volume mariadb_data   Removed                                                                                          0.0s
 ✔ Volume wordpress_data Removed                                                                                          0.0s
make all
make[1]: Entering directory '/home/aramarak/Inception'
sh srcs/setup.sh
Inception environment is ready.
mkdir -p /home/aramarak/data/mariadb
mkdir -p /home/aramarak/data/wordpress
docker compose -f srcs/docker-compose.yml up -d --build
[+] Building 10.4s (32/32) FINISHED                                                                                           
 => [internal] load local bake definitions                                                                               0.0s
 => => reading from stdin 1.49kB                                                                                         0.0s
 => [nginx internal] load build definition from Dockerfile                                                               0.0s
 => => transferring dockerfile: 440B                                                                                     0.0s
 => [wordpress internal] load build definition from Dockerfile                                                           0.0s
 => => transferring dockerfile: 826B                                                                                     0.0s
 => [mariadb internal] load build definition from Dockerfile                                                             0.0s
 => => transferring dockerfile: 421B                                                                                     0.0s
 => [wordpress internal] load metadata for docker.io/library/debian:bookworm                                             1.5s
 => [nginx internal] load .dockerignore                                                                                  0.0s
 => => transferring context: 71B                                                                                         0.0s
 => [wordpress internal] load .dockerignore                                                                              0.0s
 => => transferring context: 71B                                                                                         0.0s
 => [mariadb internal] load .dockerignore                                                                                0.0s
 => => transferring context: 71B                                                                                         0.0s
 => [wordpress 1/7] FROM docker.io/library/debian:bookworm@sha256:1d04200c2ece1d4d75a2a6f8e11ebce7d86a2ae28b34bb2c9cbb3  0.0s
 => => resolve docker.io/library/debian:bookworm@sha256:1d04200c2ece1d4d75a2a6f8e11ebce7d86a2ae28b34bb2c9cbb3ee9f4953e7  0.0s
 => [wordpress internal] load build context                                                                              0.0s
 => => transferring context: 118B                                                                                        0.0s
 => [mariadb internal] load build context                                                                                0.0s
 => => transferring context: 121B                                                                                        0.0s
 => [nginx internal] load build context                                                                                  0.0s
 => => transferring context: 120B                                                                                        0.0s
 => CACHED [wordpress 2/7] RUN apt-get update &&     apt-get install -y --no-install-recommends         php8.2-fpm       0.0s
 => CACHED [wordpress 3/7] RUN curl -fsSL     https://github.com/wp-cli/wp-cli/releases/download/v2.12.0/wp-cli-2.12.0.  0.0s
 => CACHED [wordpress 4/7] COPY conf/www.conf /etc/php/8.2/fpm/pool.d/www.conf                                           0.0s
 => CACHED [wordpress 5/7] COPY tools/setup.sh /usr/local/bin/setup.sh                                                   0.0s
 => CACHED [wordpress 6/7] RUN chmod +x /usr/local/bin/setup.sh &&     mkdir -p /run/php /var/www/html                   0.0s
 => CACHED [wordpress 7/7] WORKDIR /var/www/html                                                                         0.0s
 => CACHED [mariadb 2/5] RUN apt-get update &&     apt-get install -y --no-install-recommends         mariadb-server     0.0s
 => CACHED [mariadb 3/5] COPY conf/mariadb.cnf /etc/mysql/mariadb.conf.d/99-inception.cnf                                0.0s
 => CACHED [mariadb 4/5] COPY tools/setup.sh /usr/local/bin/setup.sh                                                     0.0s
 => CACHED [mariadb 5/5] RUN chmod +x /usr/local/bin/setup.sh                                                            0.0s
 => CACHED [nginx 2/5] RUN apt-get update &&     apt-get install -y --no-install-recommends         nginx         opens  0.0s
 => CACHED [nginx 3/5] COPY conf/nginx.conf /etc/nginx/nginx.conf                                                        0.0s
 => CACHED [nginx 4/5] COPY tools/setup.sh /usr/local/bin/setup.sh                                                       0.0s
 => CACHED [nginx 5/5] RUN chmod +x /usr/local/bin/setup.sh &&     mkdir -p /etc/nginx/ssl /run/nginx /var/www/html      0.0s
 => [wordpress] exporting to image                                                                                       8.5s
 => => exporting layers                                                                                                  0.0s
 => => exporting manifest sha256:c076a84dcb975f1bb612e967f2eadf7c0e292a1eeed6032848c0e32b60d84987                        0.0s
 => => exporting config sha256:d0c1dd866dc864e6e69d29a2883149ea294d9ac401eaaf42aa90c02f9cb5a695                          0.0s
 => => exporting attestation manifest sha256:ee872e0aef765102c951dd67f34ad5029cc8a57c7bfbf0f563a77ddd67354cdc            0.1s
 => => exporting manifest list sha256:52ecfa3d022c0d2a7a0a69b0f0e4a76d3d38556fe1b6d734f920393b60b375ee                   0.0s
 => => naming to docker.io/library/wordpress:inception                                                                   0.0s
 => => unpacking to docker.io/library/wordpress:inception                                                                8.3s
 => [mariadb] exporting to image                                                                                         8.1s
 => => exporting layers                                                                                                  0.0s
 => => exporting manifest sha256:ee1f3ce86af14ab68eca9fe25fc4a2a4b3cd453d1cacf86a48a44c6663a9de6d                        0.0s
 => => exporting config sha256:7505e541dfb9575b601f59d6ef24b4e92d58de8ca040ba94087669049c0912bd                          0.0s
 => => exporting attestation manifest sha256:f864b7392ee8ba9ae7d0709557566f625c4a5f8892175585a08d92a9f9fa3adf            0.1s
 => => exporting manifest list sha256:e1edbddeb2139569f09af6ea52306cbcc9901230b53bf9064b7f4abd62da07b3                   0.0s
 => => naming to docker.io/library/mariadb:inception                                                                     0.0s
 => => unpacking to docker.io/library/mariadb:inception                                                                  7.9s
 => [nginx] exporting to image                                                                                           0.8s
 => => exporting layers                                                                                                  0.0s
 => => exporting manifest sha256:94cd7d974b57acdc27b70c1b861f78f960ce763ebcc787ce1bcf2749a146fbad                        0.0s
 => => exporting config sha256:3d17d47bc03ce702eaaffd5c54e2fcd088be2c9b9fcfd8db3c02055824c2afdb                          0.0s
 => => exporting attestation manifest sha256:d1eef37d921b4fe95b064df697a2d051af9fe6bf589a6f2514fe8d0b82c4d4ce            0.0s
 => => exporting manifest list sha256:2b40e103eb97fd2b6b465c022ad4e2601ac31c6a191ac8440ff4129f34af6f42                   0.0s
 => => naming to docker.io/library/nginx:inception                                                                       0.0s
 => => unpacking to docker.io/library/nginx:inception                                                                    0.6s
 => [nginx] resolving provenance for metadata file                                                                       0.0s
 => [mariadb] resolving provenance for metadata file                                                                     0.0s
 => [wordpress] resolving provenance for metadata file                                                                   0.0s
[+] up 9/9
 ✔ Image mariadb:inception   Built                                                                                       10.5s
 ✔ Image wordpress:inception Built                                                                                       10.5s
 ✔ Image nginx:inception     Built                                                                                       10.5s
 ✔ Network inception         Created                                                                                      0.0s
 ✔ Volume mariadb_data       Created                                                                                      0.0s
 ✔ Volume wordpress_data     Created                                                                                      0.0s
 ✔ Container mariadb         Started                                                                                      0.8s
 ✔ Container wordpress       Started                                                                                      0.5s
 ✔ Container nginx           Started                                                                                      0.7s
make[1]: Leaving directory '/home/aramarak/Inception'
aramarak@inception:~/Inception$ 



aramarak@inception:~/Inception$ make ps
docker images
docker volume ls
docker network ls
docker exec wordpress wp post list --allow-root
docker exec wordpress wp user list --allow-root
curl -kI https://aramarak.42.fr
docker compose -f srcs/docker-compose.yml ps
NAME        IMAGE                 COMMAND                  SERVICE     CREATED          STATUS          PORTS
mariadb     mariadb:inception     "/usr/local/bin/setu…"   mariadb     52 seconds ago   Up 51 seconds   3306/tcp
nginx       nginx:inception       "/usr/local/bin/setu…"   nginx       52 seconds ago   Up 51 seconds   0.0.0.0:443->443/tcp, [::]:443->443/tcp
wordpress   wordpress:inception   "/usr/local/bin/setu…"   wordpress   52 seconds ago   Up 51 seconds   9000/tcp
                                                                                                          i Info →   U  In Use
IMAGE                 ID             DISK USAGE   CONTENT SIZE   EXTRA
hello-world:latest    8c1bdbe92e92       25.9kB         9.49kB        
mariadb:inception     e1edbddeb213        644MB          120MB    U   
nginx:inception       2b40e103eb97        211MB         57.1MB    U   
wordpress:inception   52ecfa3d022c        595MB          142MB    U   
DRIVER    VOLUME NAME
local     mariadb_data
local     wordpress_data
NETWORK ID     NAME        DRIVER    SCOPE
410d55fdf8a0   bridge      bridge    local
29f5dbee2cad   host        host      local
1c2d69aa2f41   inception   bridge    local
9e123a9088a5   none        null      local
ID	post_title	post_name	post_date	post_status
1	Hello world!	hello-world	2026-12-14 16:40:50	publish
ID	user_login	display_name	user_email	user_registered	roles
1	aramarak	aramarak	aramarak@example.com	2026-12-14 16:40:50	administrator
2	student	student	student@example.com	2026-12-14 16:40:51	author
HTTP/1.1 200 OK
Server: nginx
Date: Mon, 14 Dec 2026 17:24:14 GMT
Content-Type: text/html; charset=UTF-8
Connection: keep-alive
Link: <https://aramarak.42.fr/index.php?rest_route=/>; rel="https://api.w.org/"

aramarak@inception:~/Inception$ 

