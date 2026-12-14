git log -1 --oneline
git remote -v
git ls-files
git check-ignore srcs/.env secrets/*.txt
ls -l README.md USER_DOC.md DEV_DOC.md
git diff --check
On branch main
Your branch is up to date with 'origin/main'.

nothing to commit, working tree clean
c754961 (HEAD -> main, origin/main, origin/HEAD) Complete Inception mandatory part
origin	git@github.com:blackrainbowtest/Inception.git (fetch)
origin	git@github.com:blackrainbowtest/Inception.git (push)
.gitignore
DEV_DOC.md
Makefile
README.md
USER_DOC.md
srcs/.env.example
srcs/docker-compose.yml
srcs/requirements/mariadb/.dockerignore
srcs/requirements/mariadb/Dockerfile
srcs/requirements/mariadb/conf/mariadb.cnf
srcs/requirements/mariadb/tools/setup.sh
srcs/requirements/nginx/.dockerignore
srcs/requirements/nginx/Dockerfile
srcs/requirements/nginx/conf/nginx.conf
srcs/requirements/nginx/tools/setup.sh
srcs/requirements/wordpress/.dockerignore
srcs/requirements/wordpress/Dockerfile
srcs/requirements/wordpress/conf/www.conf
srcs/requirements/wordpress/tools/setup.sh
srcs/setup.sh
srcs/.env
secrets/db_password.txt
secrets/db_root_password.txt
secrets/wp_admin_password.txt
secrets/wp_user_password.txt
-rw-rw-r-- 1 aramarak docker 16107 Dec 14 20:34 DEV_DOC.md
-rw-rw-r-- 1 aramarak docker  8479 Dec 14 20:34 README.md
-rw-rw-r-- 1 aramarak docker  5743 Dec 14 20:34 USER_DOC.md
aramarak@inception:~/Inception$ 
