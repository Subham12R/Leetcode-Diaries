# leetcode-sync

Pushes your **accepted** LeetCode submissions into this repo automatically, using the
[`joshcai/leetcode-sync`](https://github.com/joshcai/leetcode-sync) GitHub Action (v1.7).

```
leetcode-sync/
├── .github/workflows/sync_leetcode.yml   # the sync job
├── solutions/                            # synced submissions land here (destination-folder)
└── notes/stack-patterns.md               # your own notes, never touched by the sync
```

## One-time setup (about 5 minutes)

1. Create a **new GitHub repo** (public or private) and push this folder to it as the repo root.
2. In the repo: **Settings → Actions → General → Workflow permissions → Read and write permissions.**
   (The workflow also asks for `contents: write`, but this setting must allow it.)
3. Get the two LeetCode cookie values:
   - Log in to leetcode.com, open DevTools (Inspect), refresh, click any request to `https://leetcode.com`.
   - In **Request Headers → cookie**, copy the value of `csrftoken` and the value of `LEETCODE_SESSION`.
4. In the repo: **Settings → Secrets and variables → Actions → New repository secret**, add:
   - `LEETCODE_CSRF_TOKEN` = the `csrftoken` value
   - `LEETCODE_SESSION` = the `LEETCODE_SESSION` value
5. **Actions tab → Sync LeetCode → Run workflow** to test it once by hand.

> Treat `LEETCODE_SESSION` like a password: it can act as your LeetCode login. Only ever put it in
> repository **secrets**, never in a file, a commit, or the YAML. Don't paste it into chats either.

## What it does and doesn't do
- Syncs **accepted** solutions only, and only ones not synced before.
- If you get several accepted submissions for one problem inside a day, only the latest is kept
  (`filter-duplicate-secs`, default 86400).
- A first run over a big history (around 300 submissions) can hit GitHub's API rate limit. Re-run it
  later; it resumes.
- The action's docs don't say how long the cookie values stay valid. If the job starts failing with an
  auth error, log in again, re-copy both values and update the two secrets.
- Error "Resource not accessible by integration" means step 2 isn't set.

## Changing the schedule
Edit the `cron` line in `.github/workflows/sync_leetcode.yml`. GitHub cron uses **UTC**; IST is UTC+5:30.
The default `30 18 * * *` runs every day at midnight IST.
