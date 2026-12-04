# SciSkills

**Human-curated agent skills for scientific coding, writing, and editing.**

SciSkills grew out of over a year of iterative refinement in real-world scientific research. It draws on established literature in scientific writing and research software engineering and turns those principles into guidance for agents working with numerical models, data analyses, and manuscripts.

| Skill | What it covers |
| --- | --- |
| [`sci-coder`](sci-coder/SKILL.md) | Write readable research code, make numerical assumptions explicit, and check scientific results. |
| [`sci-writer`](sci-writer/SKILL.md) | Explain what a study found, why it matters, and how strongly the evidence supports it. |
| [`sci-editor`](sci-editor/SKILL.md) | Strengthen a manuscript's argument and integrate feedback while preserving scientific meaning. |

## Getting started

Install the skill directories you need from the `sci-skills` repository using your agent's Agent Skills installation instructions. For manuscript work, `sci-writer` and `sci-editor` complement each other.

Start with a task from your own workflow. For example, ask your agent to refactor a numerical model while preserving its physical assumptions, or revise a discussion to address a referee's concern.

Each skill includes references to consult as needed. The coding skill also includes runnable Python, Jupyter, and C++ examples. See the [sources](SOURCES.md) for the literature that informed SciSkills.

Licensed under the [MIT License](LICENSE).
