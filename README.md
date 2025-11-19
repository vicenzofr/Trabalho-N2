<h1 align="center">🗳️ Urna Eletrônica em C++</h1>

<h3 align="center">Trabalho desenvolvido por:</h3>

<p align="center">
  <strong>Vicenzo Fernandes</strong><br>
  <strong>Guilherme Corrêa</strong>
</p>

<hr>

<h2>📘 Sobre o Projeto</h2>
<p>
Este repositório contém dois trabalhos em C++ simulando o funcionamento de uma urna eletrônica. 
O objetivo foi praticar vetores, funções, controle de fluxo e interação com o usuário.
</p>

<hr>

<h2>📌 Trabalho 1 – Urna Eletrônica Simples</h2>

<p>
A primeira versão da urna possui <strong>5 candidatos fixos</strong>:
</p>

<ul>
  <li>Maria</li>
  <li>José</li>
  <li>João</li>
  <li>Pedro</li>
  <li>Julia</li>
</ul>

<p>Para cada eleitor é exibido:</p>

<pre>
1: Maria
2: José
3: João
4: Pedro
5: Julia
Escolha seu Candidato:
</pre>

<h3>🛑 Encerramento da votação</h3>
<p>
Se o eleitor digitar <strong>0</strong>, a votação termina e o programa exibe:
</p>

<ul>
  <li>Total de votos</li>
  <li>Votos por candidato</li>
  <li>Nome do vencedor</li>
</ul>

<p>São usadas duas listas: uma com nomes e outra com os votos.</p>

<hr>

<h2>📌 Trabalho 2 – Urna Eletrônica 2.0 (com funções)</h2>

<p>
A versão 2.0 introduz novas funcionalidades e foi totalmente reorganizada em funções.
</p>

<h3>📂 Menu principal</h3>

<pre>
1 - Cadastrar Candidatos
2 - Excluir
3 - Listar
4 - Iniciar Votação
</pre>

<h3>📝 Regras implementadas:</h3>

<ul>
  <li>Permite cadastrar, excluir e listar candidatos</li>
  <li>Votação só inicia com <strong>mínimo de 2 candidatos</strong></li>
  <li>Para encerrar, o eleitor digita 0 e insere a senha: <strong>ucl123</strong></li>
  <li>Senha incorreta → votação continua</li>
  <li>Exibe total de votos, votos por candidato e vencedor</li>
</ul>

<hr>

<h2>🎯 Objetivos do Trabalho</h2>

<ul>
  <li>Praticar vetores (std::vector)</li>
  <li>Organizar código em funções</li>
  <li>Criar menus interativos no terminal</li>
  <li>Usar loops e condicionais</li>
  <li>Simular uma aplicação real de votação</li>
</ul>

<hr>

<h2>🛠️ Como Compilar</h2>

<pre>
g++ main.cpp -o urna
./urna
</pre>

<hr>

<h2>✔ Status</h2>
<p>Projeto finalizado conforme solicitado pelo professor.</p>
