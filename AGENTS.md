# Managing Codeforces practice

The long-term goal is a Codeforces rating of 3000+. [README.md](README.md) identifies the active roadmap under `roadmaps/`. Keep completed roadmap versions available when the owner starts a new one.

## Record solutions and progress

- Read the active roadmap and check the working tree before editing. Use the Codeforces problem ID to find any existing solution or placeholder, including files with different letter casing.
- Put each supplied C++ solution in the problem's Codeforces rating folder. Reuse the existing path if it is in the correct folder. Use `unrated/` while Codeforces lists no rating.
- Preserve the owner's code and practice annotations. Compile each changed solution with `g++ -std=c++17 -D_GLIBCXX_DEBUG -Wall -Wextra` and run the problem's sample cases. Keep build outputs outside the repository.
- Mark a roadmap checkbox complete when the owner reports solving that problem. Link the solution when available and update the roadmap progress count and date. Keep the problem's original roadmap phase.
- Track a Codeforces submission verdict only when the owner provides it or the verdict can be verified for the owner's submission.

## Commit and push

- Stage the solution and its roadmap update together. Review the staged diff and keep unrelated changes out of the commit.
- Push new commits to the verified GitHub remote and branch. If the destination is missing or ambiguous, ask for the repository URL. If authentication fails, report the local commit and the error. Preserve remote history and avoid force-pushing.
