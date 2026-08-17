## Estruturas de Dados

Esse repositorio contém implementações de algumas estruturas de dados clássicas, escritos na linguagem C. Não apenas isso, mas também algoritmos de ordenação. Esse repositorio pode receber atualizações
no futuro, para ser incluido novas estruturas ou conteudos relacionados à Estruturas de Dados.

---

## Antes de Utilizar

A maioria das estruturas de dados desse repositorio, como as Linked Lists, não possuem limite de tamanho, de forma que pode ser alocado quantos items quiser de acordo com a capacidade atual de memoria RAM do computador do usuario. Se essa capacidade for esgotada, podem ser observado problemas como delay na maquina ou até encerramento abrupto do programa. Não são problemas graves, mas recomenda-se evitar<br>
O teste de sorteamento de metodos também permite que seja escolhido o tamanho do array a ser ordenado, e numeros muitos grandes podem causar o mesmo problema, portanto, *tome cuidado para não esgotar os recursos do computador ao aumentar a capacidade dessas estruturas. O desenvolvedor dos testes não se responsabiliza por eventuais problemas em decorrencia disso*

## Para compilar e testar codigos escritos em C

* Antes de iniciar, é necessario ter um compilador instalado. Pode ser adquirido seguindo as intruções desse [link](https://code.visualstudio.com/docs/cpp/config-mingw)
* Para todas esses comandos de compilação, sempre faça no diretorio raiz do repositorio
* Após a compilação, surgirá um executavel *a.exe* na raiz do diretorio. Basta executa-lo para fazer o teste

> **Caso esteja utilizando Windows**:
> ```
> Pode ser que o Device Guard bloqueie a execução dos testes. Uma das formas de solucionar isso é acessando as configurações de segurança e desativando o Controle Inteligente de Aplicativos:
>
> Segurança do Windows
>          |--> Controle de aplicativos e do navegador
>                                   |--> Controle Inteligente de Aplicativos
> ```

### Stack
> ```bash
>   gcc stack/stack.c tests/testLib.c tests/testStack.c
> ```

### Simply Linked List
> ```bash
>   gcc simply_linked_list/node/node.c simply_linked_list/list/list.c tests/testLib.c tests/testSimplyList.c
> ```

### Queue
> ```bash
>   gcc queue/node/Node.c queue/queue/Queue.c tests/testLib.c tests/testQueue.c
> ```

### Doubly Linked List
> ```bash
>   gcc doubly_linked_list/node/node.c doubly_linked_list/doublyList/doublyList.c tests/testLib.c tests/testDoublyList.c
> ```

### Sorting Methods
> ```bash
>   gcc sortingMethods/arrayUtilities.c sortingMethods/sortMethods.c tests/testLib.c tests/testSort.c
> ```

## Para compilar e testar codigos escritos em Java

* Antes de iniciar, é necessario ter instalado:
    * Java Development kit (JDK) (Pode ser instalado [aqui](https://www.oracle.com/java/technologies/downloads/))

## ArrayList

* Mude seu diretorio atual:
> ```bash
>   cd ArrayList
> ```

* compile os 2 arquivos .java (Serão gerados 2 arquivos .class):
> ```bash
>   javac *.java
> ```

* execute apenas o arquivo com o metodo principal (App.class):
> ```bash
>   java App
> ```

## Contribuição

Caso esteja encarando alguma dificuldade para testar, ou deseja reportar um bug encontrado, ou outros comentarios relevantes ao projeto, pode me contatar pelo email registrado no perfil.

## Licenças

Para duvidas em relação à licença e direitos autorais, acesse o arquivo `License`, presente no diretorio raiz do projeto.