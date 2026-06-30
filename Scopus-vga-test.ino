
#include "fabgl.h"

fabgl::VGA16Controller VGA16Controller;

void setup() {
  // 1. Inicializa Serial para diagnóstico
  Serial.begin(115200);
  delay(1000);
  Serial.println("\n--- Iniciando Teste VGA ---");

  // 2. Configuração de Pinos para Wemos D1 R32 (8 Cores)
  // R=22, G=21, B=19, H=18, V=5
  Serial.println("Configurando VGA...");
  VGA16Controller.begin(GPIO_NUM_4, GPIO_NUM_18, GPIO_NUM_21, GPIO_NUM_23, GPIO_NUM_19);
  VGA16Controller.setResolution(VGA_640x480_60Hz);
  
  // 3. Agora que o VGA está pronto, criamos o Canvas localmente
// 3. Cria o Canvas localmente baseado no controlador inicializado
  fabgl::Canvas canvas(&VGA16Controller);
// 3. Desenha o Fundo (Preto) e a Moldura (Branca)
  canvas.setBrushColor(RGB888(0, 0, 0)); 
  canvas.clear();
  canvas.setPenColor(RGB888(255, 255, 255)); 
  canvas.drawRectangle(10, 10, 629, 469);

  // Define a fonte padrão de texto
  fabgl::FontInfo const* vgaFont = &fabgl::FONT_8x16;

  // Variáveis de posicionamento por pixels (ajustadas para a moldura)
  int y = 48; 
  int const lineSpacing = 12; 
  int const startX = 35;      

  // Renderiza a tela do SISNE
  canvas.drawText(vgaFont, startX, y, "========================================================"); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "          ______                                "); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "         / _____)                               "); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "        ( (____  ____ ____  ____  _   _  ___    "); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "         \\____ \\/  __)  _ \\|  _ \\| | | |/ __)   "); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "         _____) | (__| |_| | |_| | |_| |__ |  "); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "        (______/\\____)____/| ___/\\_____(___/    "); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "                           |_|                  "); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, " "); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "========================================================"); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "                  S I S N E  -  Versao 1.60"); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, " "); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "       (C) Copyright Scopus Tecnologia S.A. 1983, 1984"); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, " "); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "                      Todos os direitos reservados."); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "--------------------------------------------------------"); y += lineSpacing;
  y += lineSpacing; 
  canvas.drawText(vgaFont, startX, y, "              __"); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "            _ \\ \\     _"); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "           ( \\ \\ \\___/ )"); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "            \\ \\ \\     /"); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "             \\       /"); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "              \\___  /"); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "                  \\/  "); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "                 __              _   _"); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "                (_  _  _  _     |_| |_|"); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "                __)(_)(_)|_)    | | | |"); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "                         |"); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, " "); y += lineSpacing;
  canvas.drawText(vgaFont, startX, y, "--------------------------------------------------------"); y += lineSpacing;
  y += lineSpacing; 
  canvas.drawText(vgaFont, startX, y, "A> _");
  delay(5000);
  
}

void loop() {
  
  // Mantém o ESP32 rodando
  Serial.println("Sistema Ativo...");
  delay(5000);
}
