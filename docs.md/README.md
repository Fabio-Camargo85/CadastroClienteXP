História de Usuário
Título: Cadastro Simples de Cliente com Validação de Dados

Descrição:

Como atendente do sistema, quero cadastrar o nome, a idade e o telefone de um cliente, para garantir que os dados estejam salvos corretamente e que valores inválidos (como idade negativa ou texto no lugar de números) sejam rejeitados imediatamente.

Critérios:

O nome não pode ser enviado em branco.

A idade deve ser um número inteiro entre 1 e 120.

O telefone não pode ser enviado em branco.

O sistema deve exibir mensagens claras de erro e solicitar a entrada novamente em caso de falha.

Planning Game
Estimativa de Esforço: Escopo pequeno, focado em uma única funcionalidade com tratamentos de borda.

Escopo do Iteração: Criar o fluxo de leitura via terminal em C com validações de entrada e tratamento do buffer do sistema (stdin).

Divisão de Papéis:

Driver : Responsável por digitar a implementação inicial e os testes.

Navigator: Responsável por revisar o código em tempo real, sugerir melhorias no tratamento de erros e checar os critérios de aceite.

3. Aplicação de TDD e Casos de Teste
Para aplicar TDD em C sem bibliotecas complexas, isolamos a lógica de validação de dados e executamos os cenários de teste diretamente.