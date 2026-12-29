<p align="center"><img src="screenshots/logo.png" alt="AutoGen 2026 logo" width="96"></p>
<h1 align="center">AutoGen 2026</h1>
<p align="center">Microsoft's open-source framework for building multi-agent AI apps, with AgentChat teams, an event-driven Core runtime and the AutoGen Studio visual builder</p>
<p align="center"><b>AutoGen 2026 0.7.5 — free download for Windows 10/11 (full version, offline installer, x64)</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MIT-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-0.7.5-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_autogen-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

AutoGen is Microsoft Research's open-source framework for multi-agent AI applications, and 0.7.5 is the last Python release of the project: the repository github.com/microsoft/autogen had 62,047 stars and 9,486 forks on 28 December 2026, its final push was 12 November 2026, and GitHub now lists it as archived. The code is MIT licensed. Microsoft's successor is the Microsoft Agent Framework (agent-framework 1.29.0, released under the same MIT license), and the migration guide maps the AutoGen concepts onto it one by one.

The package splits into three layers. AgentChat is the high-level API: you define agents, drop them into a team such as RoundRobinGroupChat, SelectorGroupChat, Swarm or MagenticOneGroupChat, and run the conversation with run or run_stream while termination conditions decide when it ends. Core is the event-driven runtime underneath, an actor model with topics, subscriptions and a distributed gRPC host, which is what lets agents run out of process and across languages. Extensions carry the integrations: OpenAI, Azure OpenAI, Anthropic and Ollama model clients, local and Docker code executors, an MCP workbench, the MultimodalWebSurfer and the Magentic-One team.

AutoGen Studio (autogenstudio 0.4.2.2 on PyPI) is the low-code front end that ships with the project. It starts a local web app on port 8081 with four tabs: Team Builder for dragging agents, models, tools and termination conditions onto a canvas or editing the team JSON directly, Playground for chatting with a team and watching messages stream in, Gallery for importing community components, and a Deployment tab that exports the team as Python code and lets you test it as an endpoint or in Docker. Studio is a prototype, not a production app, and it is archived along with the framework; the screenshots below come from this build.

## Screenshots

![AutoGen Studio Build Multi-Agent Apps screen with Team Builder, Playground, Gallery and Deploy tabs and a sidebar of saved teams such as websurfer_team and travel_approval_team](screenshots/autogen-2026-2.jpg)

![AutoGen Studio Team Builder canvas with the Component Library listing agents, models, tools and termination conditions, and an AssistantAgent node on the Default Team graph](screenshots/autogen-2026-1.jpg)

<p align="center">
  <a href="https://software-expert.cc/download_autogen-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- **AgentChat team patterns:** RoundRobinGroupChat rotates turns, SelectorGroupChat lets a model pick the next speaker, Swarm hands off between agents by tool call, MagenticOneGroupChat wraps the Magentic-One generalist team. Every team takes a termination condition and exposes run, run_stream and state save or load through save_state and load_state, which is how you pause and resume a session or keep a transcript for debugging.
- **Agents with tools:** AssistantAgent is the model-backed worker that calls tools through function schemas, UserProxyAgent stands in for the human and can execute code, and a reflection pattern adds a critic agent. Tools are plain Python functions or Toolkit entries, so the same assistant can call your own API, a search backend or the built-in code executors.
- **Event-driven Core runtime:** autogen-core is an actor-style runtime: agents send messages to topics, subscribe to them, and can be hosted in a single process or across machines through the gRPC worker runtime. Distributed tracing and subscription types are explicit, which is what makes long-lived agent services possible without a framework-level orchestrator.
- **Model clients and MCP:** autogen-ext bundles OpenAI and Azure OpenAI clients, Anthropic, Ollama for local models, an MCP workbench for Model Context Protocol servers, a MultimodalWebSurfer browser agent, Docker and local command-line code executors and a filesystem tool set. Each extension is a component you can drop into a team or into Studio.
- **AutoGen Studio visual builder:** The Team Builder canvas holds teams, agents, models, tools and termination conditions as draggable nodes, with a JSON mode for editing the same spec by hand and a Gallery of ready-made teams such as the websurfer and travel approval examples. Changes are written to a local database, so teams survive restarts and can be exported.
- **Playground and streaming:** The Playground runs the selected team in the browser: messages stream in live, the control transition graph shows who handed off to whom, UserProxyAgent input is interactive, and pause or stop are available mid-run. It is the quickest way to see why an agent looped or where a tool call went wrong.
- **Deployment tab:** Studio exports a team as Python code, provisions an endpoint from the team configuration for testing, and can run the team inside a Docker container. The generated code is ordinary AgentChat, so whatever you prototype in the builder moves into a script or a service without rewriting.
- **OpenTelemetry tracing:** AgentChat emits spans for agent turns, model calls and tool executions. Point the TracerProvider at the console exporter for a quick look, or at OTLP and open the traces in Jaeger, which is what the project's own tracing guide does. That gives per-run latency and message flow without adding print statements.
- **Studio Lite and database options:** autogenstudio lite --team ./my_team.json skips the database and serves a single team for experiments, and LiteStudio can be embedded in Python. The full Studio app stores teams in SQLite by default under the app directory and accepts any SQLAlchemy URL through --database-uri, PostgreSQL included.
- **Clear migration path:** Microsoft Agent Framework 1.0 is the maintained successor, with stable APIs, A2A and MCP interoperability and the same MIT license. The published migration guide covers the move from AutoGen agents, teams and tools, and existing 0.7.5 code keeps working offline for anyone who pins the archived packages.

## What's new in 0.7.5

- **AgentChat team patterns**
- **Agents with tools**
- **Event-driven Core runtime**
- **Model clients and MCP**

## How to install

1. Install Python 3.12 for Windows from python.org, open PowerShell and create an isolated environment: py -3.12 -m venv .venv, then activate it with .venv\Scripts\Activate.ps1.
2. Install the framework with pip install -U autogen-agentchat "autogen-ext[openai]", or install the studio with pip install -U autogenstudio. Set your key for the session: $env:OPENAI_API_KEY = "...".
3. Start the interface with autogenstudio ui --port 8081 and open http://localhost:8081 in a browser. Add --host to bind a different address, --appdir to move the database folder, or --database-uri to point at PostgreSQL.
4. Build a team in Team Builder: pull an AssistantAgent and a UserProxyAgent from the Component Library, attach a model and any tools, add RoundRobinGroupChat or SelectorGroupChat as the team and a termination condition such as MaxMessageTermination. Switch to JSON mode if you prefer editing the spec directly.
5. Open Playground, pick the saved team and send a task. Messages stream in as agents speak, UserProxyAgent prompts for your input, and pause or stop interrupt a run. Keep the session if you want to replay the message flow.
6. Reuse the result: the Deploy tab exports the team to Python, or copy the same team into a script using autogen_agentchat.teams. For a headless check run autogenstudio lite --team ./my_team.json, and for tracing wire a TracerProvider before the run and watch spans in Jaeger.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11, 64-bit; the same packages install on macOS and Linux | Windows 11 24H2 with PowerShell 7 |
| Python | Python 3.10 or newer for autogen-agentchat; AutoGen Studio declares 3.9 and up | Python 3.12 in a virtual environment |
| Python packages | pip install -U autogen-agentchat "autogen-ext[openai]" for the framework, pip install -U autogenstudio for the web UI | A fresh venv per project, since the pins reach back to autogen-core < 0.7 |
| Model access | An API key for OpenAI, Azure OpenAI, Anthropic or another provider, or a local model through Ollama | OPENAI_API_KEY in the environment, or an Ollama endpoint on localhost |
| Browser | AutoGen Studio opens at http://localhost:8081 and needs a current Chromium, Firefox or Edge | Edge or Chrome for the Playground message stream |
| Disk and network | A few hundred MB for the venv and database; outbound HTTPS to the model provider, plus a local Docker engine only if you use the Docker executor | SSD with room for the wheel cache and Studio database |

## Compatibility

- Windows 10 and Windows 11 x64 with Python 3.10+ (Studio allows 3.9); macOS and Linux work with the same commands
- Model providers: OpenAI, Azure OpenAI, Anthropic and Ollama, or any client written against the model client interface in autogen-ext
- Tool surface: Python functions, Toolkit, MCP servers, MultimodalWebSurfer, local and Docker command-line code executors
- Studio storage: SQLite by default, PostgreSQL and other SQLAlchemy dialects through --database-uri
- Tracing through OpenTelemetry with console or OTLP exporters, Jaeger recommended for the UI
- Editor and IDE: any editor with a terminal; the packages install from PyPI and need no compiler
- The AutoGen repository is archived and receives no fixes, so judge the security tradeoff before exposing an agent to untrusted input
- Successor for new projects: Microsoft Agent Framework (agent-framework) with the AutoGen migration guide

## FAQ

<details>
<summary>Is AutoGen still maintained?</summary>

No. github.com/microsoft/autogen is archived: the last push was 12 November 2026 and Microsoft states there will be no bug fixes, security fixes or support. The 0.7.5 packages remain on PyPI and continue to install and run, but new work belongs in Microsoft Agent Framework, the MIT-licensed successor, which ships a migration guide from AutoGen.

</details>

<details>
<summary>What is the difference between AutoGen and AutoGen Studio?</summary>

AutoGen is the Python framework: AgentChat for teams of agents, Core for the event runtime, Extensions for model and tool integrations. AutoGen Studio is a low-code web interface on top of AgentChat that lets you assemble and test those same teams in a browser. The framework packages are autogen-agentchat, autogen-core and autogen-ext; the Studio package is autogenstudio.

</details>

<details>
<summary>Which Python version do I need?</summary>

autogen-agentchat 0.7.5 requires Python 3.10 or newer. AutoGen Studio 0.4.2.2 declares 3.9 and up. In practice a 3.12 virtual environment is the least surprising choice on Windows, and the dependencies stay pinned below autogen-agentchat 0.7, so keep it in a separate venv from other projects.

</details>

<details>
<summary>How do I start the Studio interface?</summary>

Run autogenstudio ui --port 8081 and open http://localhost:8081. Useful flags are --host for the bind address, --appdir for the folder that holds the database, --port for a different port, --database-uri for SQLite or PostgreSQL and --upgrade-database to migrate a schema from an older build.

</details>

<details>
<summary>Does AutoGen need a paid API key?</summary>

No. It is model-agnostic: extensions cover Ollama for local models as well as OpenAI, Azure OpenAI and Anthropic. Local models cost nothing beyond hardware, while cloud providers bill per token. The framework itself is MIT licensed and free, and nothing about it requires a Microsoft account.

</details>

<details>
<summary>What is Magentic-One?</summary>

Magentic-One is the reference multi-agent team that ships in autogen-ext: an Orchestrator plans and tracks progress while specialist agents for web browsing, file handling, command-line code execution and other roles carry out the steps. In AgentChat it is available as MagenticOneGroupChat, and it can be run from code without any Studio setup.

</details>

<details>
<summary>Can AutoGen agents call MCP servers?</summary>

Yes. autogen-ext includes an MCP workbench and the Studio 0.4.2.2 dependency list pulls in mcp 1.11 or newer. You point the workbench at a Model Context Protocol server, its tools show up in the toolkit, and the same servers work from Studio if you register them as components.

</details>

<details>
<summary>Is AutoGen Studio safe to expose on a network?</summary>

No. The project warns that Studio is a research prototype with no authentication and no permission model, and it is meant for localhost. If an agent needs to reach production traffic, build it on the framework with your own auth and sandboxing, or move to Microsoft Agent Framework, where those concerns are in scope.

</details>

<details>
<summary>Where did the screenshots come from?</summary>

Both are from the project's own repository: the Studio team screen from python/packages/autogen-studio/docs/ags_screen.png and the Team Builder canvas from the AutoGen Studio user guide. They show the 0.4.x interface, with the websurfer and travel approval demo teams listed in the sidebar.

</details>

<details>
<summary>Where can I download AutoGen 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the AutoGen 2026 0.7.5 offline installer guide for Windows 10/11 (x64) with system requirements, screenshots and FAQ. Keywords: autogen 2026 free download, autogen 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_autogen-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

*Search tags: autogen 2026 · autogen 2026 free download · autogen 2026 full version · autogen 2026 offline installer · autogen 2026 windows 11 · autogen 2026 windows 10 · autogen 2026 setup · autogen 2026 x64*

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MIT License. Copyright (c) 2026 Microsoft Corporation.
