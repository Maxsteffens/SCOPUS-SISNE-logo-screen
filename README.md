<img width="1200" height="1600" alt="TesteMonitorVGA" src="https://github.com/user-attachments/assets/ec5b817a-5e78-4be1-8d66-65c594bf9815" />
# 🖥️ Teste de Monitores VGA CRT - Recriação Histórica do SISNE (Scopus/Itautec)

Este projeto utiliza um microcontrolador **ESP32 (Wemos D1 R32)** e a biblioteca **FabGL** para gerar um sinal gráfico VGA nativo de 16 cores (640x480 @ 60Hz). O software foi desenvolvido especificamente para testes, calibração e exibição pública de monitores de tubo (CRT) pertencentes ao acervo de memória institucional e preservação digital.

## 📜 Sobre o Projeto e Contexto Histórico
Como parte das iniciativas de preservação da história da informática nacional, este firmware recria fielmente a icônica tela de boot em arte ASCII do **SISNE Versão 1.60**. 

O SISNE (Sistema Operacional de Computadores Scopus) foi um clone brasileiro compatível com o DOS desenvolvido pela Scopus Tecnologia e Itautec durante o período da Reserva de Mercado de Informática (anos 1980). Esta tela em fóssforo verde, contendo o desenho estilizado de um cisne, representa uma das memórias afetivas mais marcantes do pioneirismo computacional no Brasil.

## 🛠️ Hardware Utilizado
* **Microcontrolador**: Wemos D1 R32 (ESP32 no formato Arduino Uno).
* **Saída de Vídeo**: Conector VGA DB15 soldado diretamente aos pinos de GPIO do ESP32 (seguindo o padrão R-G-B-HSYNC-VSYNC da FabGL).
* **Monitores Alvo**: Monitores CRT analógicos de acervo histórico.

## 🚀 Características Técnicas
* **Modo Gráfico Real**: Renderização pixel a pixel utilizando o controlador `VGA16Controller` da biblioteca FabGL.
* **Fidelidade Visual**: Uso de paleta simulada em Verde Fóscoro clássico sobre fundo preto, emoldurado com primitivas geométricas.
* **Tipografia Vintage**: Implementação baseada na fonte monoespaçada nativa `FONT_10x20` para preservação do alinhamento da arte ASCII.
* **Cursor Dinâmico**: Lógica de prompt de comando (`A> _`) com cursor piscante em tempo real via interrupção de tempo assíncrona (`millis()`), sem travamento do processador.

## 🔧 Requisitos de Compilação
* **Arduino IDE** ou **PlatformIO**.
* **Placas Compatíveis**: Pacote ESP32 Arduino Core (Recomendado downgrade para a série v2.0.x para total compatibilidade com os drivers de baixo nível da FabGL).
* **Biblioteca**: [FabGL](https://github.com) de Fabrizio Di Vittorio.
