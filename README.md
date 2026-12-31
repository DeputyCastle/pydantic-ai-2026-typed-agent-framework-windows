<p align="center"><img src="screenshots/logo.png" alt="Pydantic AI 2026 logo" width="96"></p>
<h1 align="center">Pydantic AI 2026</h1>
<p align="center">Typed Python agent framework from the Pydantic team: every model, structured output, tools, realtime voice, durable execution and OpenTelemetry tracing</p>
<p align="center"><b>Pydantic AI 2026 2.85.0 — free download for Windows 10 and Windows 11 (full version, offline installer, x64)</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MIT-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-2.85.0-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cv/download_pydantic-ai-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Pydantic AI is the Python AI SDK from the team that builds Pydantic, the validation layer behind the OpenAI SDK, the Anthropic SDK, Google ADK and FastAPI. The repository at github.com/pydantic/pydantic-ai had 22,005 stars, 3,656 forks and 669 contributors on 30 December 2026, is MIT licensed, was last pushed on 29 December 2026, and the latest PyPI release is 2.85.0, published on 28 December 2026. It requires Python 3.11 or newer.

The core idea is an agent loop with types at every edge. You define an output model with Pydantic, write tools as ordinary Python functions, and each run returns a validated object instead of untyped text; the tool signature and docstring become the schema the model sees, and arguments are validated before your code runs. A model is chosen by a string such as openai:gpt-6.1-sol or anthropic:..., so switching providers or adding a fallback is a one-line change, and the framework covers OpenAI, Anthropic, Google, Bedrock, Azure AI Foundry, Groq, Mistral, xAI and local Ollama models.

Around that loop Pydantic AI ships a Harness of composable capabilities: file system and shell access for coding agents, web search and fetch, memory, guardrails, sub-agents, planning, context compaction and persistence, with Temporal, DBOS, Prefect and several other engines for durable execution. The same agent can run in the Pax terminal UI, in a built-in web chat, on a realtime voice session, or headless through GitHub Agentic Workflows. This page covers the Windows setup, a first typed agent, the capability and tracing story, two screenshots from the project documentation, and a short FAQ.

## Screenshots

![Pydantic AI built-in web chat interface with a New conversation button, a chat message asking to tell something about yourself, the Web Search tool entry and a model selector set to Claude Haiku 4.5](screenshots/pydantic-ai-2026-2.jpg)

![Pydantic Logfire trace view of an agent run showing the LLM tokens chart, an agent run span, the gpt-4o generation with token counts and cost, and the raw prompt and reply](screenshots/pydantic-ai-2026-1.jpg)

<p align="center">
  <a href="https://software-expert.cv/download_pydantic-ai-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- **Typed outputs instead of plain text:** Declare a Pydantic model as output_type and the run returns an instance of it. Fields get validated, enums stay enums, numeric bounds are enforced, and the IDE, the type checker and the model all work from the same schema. Binary image output is supported through BinaryImage when the model generates pictures.
- **Tools from ordinary Python functions:** The @agent.tool decorator turns a function into a tool: the signature and the docstring become the JSON schema sent to the model, a RunContext parameter carries your injected dependencies, and arguments are validated before the function body runs. Toolsets group tools together and MCP servers plug in as a capability.
- **Every model behind one string:** Pass a model name like openai:gpt-6.1-sol at construction and swap it per agent or per run. Provider coverage includes OpenAI, Anthropic, Google, Bedrock, Azure AI Foundry, Groq, Mistral, xAI, Ollama and dozens more, with model fallback and a gateway option that puts one key in front of all of them plus cost limits.
- **Capabilities and the Harness:** A capability bundles tools, instructions, hooks and model settings into one reusable unit. Core ships basics such as MCP and web search; the separate pydantic-ai-harness package adds filesystem, shell, repo context, sub-agents, planning, memory, guardrails, context compaction and step persistence, and complete agents like Coder and Researcher are composed from the same blocks.
- **Realtime voice:** The same agent can join a live voice session with tools and capabilities still available. Voice runs over OpenAI Realtime, Gemini Live, Azure and xAI Grok Voice, with microphone chunks streamed in, audio streamed back and a transcript iterator you can print; each session is traced like any other run.
- **Durable execution on engines you already run:** Attaching Temporal, DBOS or Prefect durability turns every model and tool call into a durable activity, so a background agent survives restarts and long waits. Restate, AWS Lambda, Hatchet, Airflow, Absurd, pgtask and Azure Durable Task integrate the same way, and human-in-the-loop approval is built in for deferred tools.
- **OpenTelemetry tracing and Pydantic Logfire:** Instrumentation is plain OpenTelemetry. Two lines (logfire.configure and logfire.instrument_pydantic_ai) light up the Logfire UI with spans for the agent run, each model call and each tool call, complete with token counts, cost from genai-prices and the raw prompt. Any OTLP backend works instead of Logfire.
- **Pydantic Evals and Pydantic Graph:** Pydantic Evals is a separate open-source package that grades final outputs and tool-call trajectories on datasets or a sample of live traffic. Pydantic Graph adds typed control flow for workflows where a single agent loop is not enough. Both stay in the Pydantic stack and work with the same typed models.
- **Every interface: Pax, web chat, ACP, GitHub Actions:** One agent definition can run in Pax, the coding agent TUI built on the Harness (also headless with pax -p), in a built-in web chat UI, as an editor agent over ACP, through AG-UI or Vercel AI event streams, or headless on issues, pull requests and schedules via GitHub Agentic Workflows.
- **Test model and YAML specs:** A built-in test model returns predictable responses so unit tests need no API key, and agent specs in YAML or JSON configure an agent without code. Migration guides and skills exist for projects coming from LangChain, Google ADK, the Microsoft Agent Framework or the Claude Agent SDK.

## What's new in 2.85.0

- **Typed outputs instead of plain text**
- **Tools from ordinary Python functions**
- **Every model behind one string**
- **Capabilities and the Harness**

## How to install

1. Open PowerShell on Windows 10 or 11, create a virtual environment (python -m venv venv and .\venv\Scripts\activate), then install the package: pip install -U pydantic-ai. With uv the command is uv add pydantic-ai. Python 3.11 or newer is required.
2. Write a small script: define a Pydantic model for the result, construct Agent('openai:gpt-6.1-sol', output_type=Sentiment), add a tool with the @agent.tool decorator, then call agent.run_sync(...) and print result.output. The returned object is validated, so a bad model reply raises instead of passing through.
3. Set the provider API key in the environment (for example OPENAI_API_KEY or ANTHROPIC_API_KEY), or point the model string at a local Ollama server. For the very first test the built-in TestModel needs no key at all.
4. Optional but useful: run uvx logfire-cli wizard --task pydantic-ai to connect OpenTelemetry tracing. Logfire has a free tier with no credit card, and any OTLP backend works if your team already runs one.
5. When you need more than a single loop, add a capability: [LocalWorkspace('.'), Coder()] for a coding agent, WebSearch() or MCP(...) for external context, or TemporalDurability() on the Temporal engine for background workflows.
6. To try a ready-made interface without writing a UI, install the TUI with uv tool install pydantic-ai-pax and run pax, or use the built-in web chat guide from the documentation.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11, 64-bit; also Linux and macOS since the package is pure Python | Windows 11 x64 with PowerShell 7 or the Windows Terminal |
| Python | Python 3.11 or newer, per the package metadata on PyPI | Python 3.12 or 3.13 inside a virtual environment |
| Package Manager | pip, or uv if you prefer the faster resolver the project uses in its own docs (uv add pydantic-ai) | uv 0.5 or newer |
| Model Access | An API key for any supported provider, or a local Ollama server; the built-in test model lets you develop without a key | Pydantic AI Gateway key for one key across providers, or a local Ollama model for offline work |
| Memory (RAM) | Small; the library itself runs in a few hundred MB alongside your Python process | 8 GB or more for local models served by Ollama |
| Disk Space | Well under 100 MB for the package and its dependencies | SSD with a few GB free if you also pull local model weights |

## Compatibility

- Windows 10 and Windows 11 x64 with Python 3.11 or newer; Linux and macOS use the same package
- PyPI package pydantic-ai 2.85.0, published 28 December 2026, MIT licensed
- Install with pip install -U pydantic-ai or uv add pydantic-ai
- Model providers: OpenAI, Anthropic, Google, Bedrock, Azure AI Foundry, Groq, Mistral, xAI, Ollama and dozens more through one model string
- Optional extras published as separate packages: pydantic-ai-harness, pydantic-ai-pax, pydantic-evals, pydantic-graph
- Durable execution engines: Temporal, DBOS, Prefect, Restate, AWS Lambda, Hatchet, Airflow, Absurd, pgtask, Azure Durable Task
- Observability: OpenTelemetry native, with Pydantic Logfire as the first-party UI and free tier
- Realtime voice: OpenAI Realtime, Gemini Live, Azure, xAI Grok Voice
- Source: github.com/pydantic/pydantic-ai, 22,005 stars, 3,656 forks, 669 contributors, last push 29 December 2026

## FAQ

<details>
<summary>Is Pydantic AI free?</summary>

Yes. The framework is MIT licensed and the full source is on GitHub. You only pay for what you connect to it: model API calls from whichever provider you choose, and optionally a paid Logfire plan or Pydantic AI Gateway plan. A local Ollama model and any OTLP backend keep the whole loop free, and Logfire has a free tier that needs no credit card.

</details>

<details>
<summary>Do I need to know Pydantic already?</summary>

Not much. If you have defined a BaseModel before, you know enough: output types, dependencies and tool arguments are plain Pydantic classes and functions. The framework validates model replies against those types, so type errors show up at write time instead of in production.

</details>

<details>
<summary>Which models does it support?</summary>

Virtually every one. OpenAI, Anthropic, Google, Bedrock, Azure AI Foundry, Groq, Mistral, xAI, Ollama and dozens of others are listed in the model overview in the docs, and switching between them is a change of one model string. Fallbacks let a second provider take over when the first fails.

</details>

<details>
<summary>Does it work on Windows?</summary>

Yes. The package is pure Python and installs with pip or uv on Windows 10 and 11, and everything in this guide runs in PowerShell. The only Windows-specific detail is activating the virtual environment with .\venv\Scripts\activate instead of source venv/bin/activate.

</details>

<details>
<summary>How does it compare to LangChain or the other frameworks?</summary>

The project maintains a comparisons section that covers LangChain, Google ADK, the Microsoft Agent Framework, the Claude Agent SDK and others, plus migration skills that let a coding agent port an existing app. The short version: Pydantic AI leans on types and a small core, with optional batteries as composable capabilities rather than a fixed abstraction stack.

</details>

<details>
<summary>What is the Harness and do I need it?</summary>

The Harness is a separate package (pydantic-ai-harness) holding ready-made capabilities: filesystem, shell, repo context, sub-agents, planning, memory, guardrails, compaction and persistence, plus complete agents like Coder and Researcher. You do not need it for a single agent loop; add it when the task needs tools and long context.

</details>

<details>
<summary>Can it run in the background and survive restarts?</summary>

Yes, through durable execution. Attaching TemporalDurability, DBOS or Prefect turns model and tool calls into durable activities. Step persistence snapshots every settled step without any engine, so runs can be saved, resumed and forked. Human-in-the-loop approval for deferred tools is built in.

</details>

<details>
<summary>How do tracing and evals work?</summary>

Tracing is OpenTelemetry: two lines with logfire.configure and logfire.instrument_pydantic_ai, and every model call and tool call shows up in Logfire or any OTLP backend with tokens, cost and latency. Evals are a separate package, pydantic-evals, that grades outputs and tool-call trajectories against datasets or live production traffic.

</details>

<details>
<summary>Where did the screenshots come from?</summary>

Both are from the project's own documentation images. The first shows the built-in web chat interface with a conversation, the Web Search tool entry and the model selector set to a Claude Haiku model. The second shows a Logfire trace of an agent run: the LLM tokens chart, the agent run span, the gpt-4o generation with token counts and cost, and the raw system prompt and reply.

</details>

<details>
<summary>Where can I download Pydantic AI 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Pydantic AI 2026 2.85.0 offline installer guide for Windows 10 and Windows 11 (x64) with system requirements, screenshots and FAQ. Keywords: pydantic ai 2026 free download, pydantic ai 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cv/download_pydantic-ai-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MIT License. Copyright (c) 2026 Pydantic Services Inc.
