# Modelagem orientada a objetos | Object-oriented modeling

Atividade de POO, FMU, março de 2026. Modelo conceitual de sistema hospitalar desenvolvido em grupo, sem aplicação implantada.

## Escopo
Entidade Hospital organiza pacientes e funcionários. Paciente representa dados administrativos/clínicos e operações como exames e alta. Funcionário representa atributos compartilhados; Médico, Enfermeiro e Administrativo são especializações propostas.

```mermaid
classDiagram
  Hospital --> Paciente
  Hospital --> Funcionario
  Funcionario <|-- Medico
  Funcionario <|-- Enfermeiro
  Funcionario <|-- Administrativo
```
Diagrama conceitual reconstituído a partir da descrição do documento, não reprodução literal do original.

## Revisão
Confirmar cardinalidades e responsabilidades; separar dados pessoais, registros clínicos e regras de negócio. Em sistema real, dados de saúde requerem controles de acesso, minimização e auditoria. Nenhum dado real ou implementação foi publicado.

## English
Academic conceptual class model of a hospital system, illustrating inheritance and separation of responsibilities. No deployed implementation or actual patient data.
