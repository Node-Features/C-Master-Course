# AI Engineering Track

This track teaches the foundations needed to build AI-powered systems, especially for treasury, automation, decision support, and product intelligence.

The goal is practical AI engineering:

- Math foundations.
- Machine learning basics.
- Neural networks.
- LLM fundamentals.
- Embeddings and RAG.
- Agents and tools.
- AI treasury systems.
- Evals and monitoring.
- Production AI safety.
- C++ inference integration.

## Vertical Build Rule

Every module should produce one small AI feature.

```text
concept -> prototype -> production boundary
```

Example:

```text
embeddings -> search notes -> RAG knowledge base
```

## Examples

Runnable C++ examples:

- `01-ai-math-foundations/examples/vector_similarity.cpp`
- `02-machine-learning-basics/examples/rule_based_classifier.cpp`
- `03-neural-networks/examples/tiny_forward_pass.cpp`
- `05-embeddings-rag/examples/simple_rag_retrieval.cpp`
- `07-ai-treasury-systems/examples/treasury_recommendation.cpp`
- `10-ai-cpp-inference/examples/inference_client_boundary.cpp`

Engineering artifact examples:

- `04-llm-fundamentals/examples/treasury_prompt_template.md`
- `06-agents-tools/examples/agent_tool_plan.md`
- `08-ai-evals-monitoring/examples/treasury_eval_set.md`
- `09-production-ai-safety/examples/ai_action_policy.md`

Compile from the academy root:

```powershell
g++ -std=c++20 ai-engineering-track\01-ai-math-foundations\examples\vector_similarity.cpp -o ai_vector_similarity.exe
.\ai_vector_similarity.exe
```
