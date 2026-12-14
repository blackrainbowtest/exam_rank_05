echo "=== GIT STATUS ==="
git status

echo "=== LAST COMMIT ==="
git log -1 --oneline

echo "=== REMOTE ==="
git remote -v

echo "=== TRACKED FILES ==="
git ls-files

echo "=== IGNORED FILES ==="
git check-ignore srcs/.env secrets/*.txt

echo "=== DOCUMENTATION ==="
ls -l README.md USER_DOC.md DEV_DOC.md

echo "=== DIFF CHECK ==="
git diff --check
