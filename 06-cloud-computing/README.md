# Cloud Computing | Hybrid Cloud Architecture

Estudo de caso profissional — versão pública resumida.

## Objetivo
Investigar arquitetura híbrida para reduzir latência percebida por usuários brasileiros, preservando a continuidade de um sistema existente.

## Tecnologias
Oracle Cloud Infrastructure, Linux, ARM64, Render, Cloudflare, GitHub Actions, redes virtuais e PostgreSQL.

```mermaid
flowchart TD
  U[Usuários] --> E[Camada de acesso]
  E --> P[Aplicação existente]
  E -. Candidato a homologação .-> C[Serviço regional]
  P --> D[Banco autoritativo]
```

## Abordagem
Separar homologação e produção; planejar provisionamento com tentativas limitadas, monitoramento e rollback; medir latência antes de migrar.

## Estado
No relatório de 01/12/2026 havia preparação de infraestrutura e automação, mas nenhuma instância regional em execução nem redução de latência real confirmadas. Migração é hipótese a validar.

## English
Public case study of a hybrid-cloud migration plan. Infrastructure preparation and automation documented; regional production deployment and latency improvement unconfirmed.
