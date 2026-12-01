#include "Plataforma.hpp"

using namespace Entidades::Personagens;
namespace Entidades::Obstaculos
{

Plataforma::Plataforma(float x, float y, float largura, float altura, float velocidadeY)
            :Obstaculo(x, y, largura, altura, false), velocidadeY(velocidadeY)
{
    if (pFig != nullptr)
        {
            pFig->setPosition(x, y);
            setTextura("assets/TilesetField.png", sf::IntRect(1, 48, 46, 46));//grama verde pra combinar com as duas fases
        }
}

Plataforma::~Plataforma()
{

}

void Plataforma::executar()
{
    if (rand() % 2000000 == 0)//chance de 1 em 2 milhões mudar de danoso para não danoso e vice-versa
        danoso = !danoso;

    if (pFig != nullptr)
        pFig->setPosition(x, y);
}

void Plataforma::salvar()
{
    salvarDataBuffer();
    buffer << velocidadeY;
    ofstream("save/plataforma.txt", ios::app) << buffer.str() << '\n';
}

void Plataforma::obstaculizar (Jogador *pJ)
{
    if (pJ == nullptr)
        return;

    if ( pJ->getVelocidadeY() > 0 &&//só segura quem está caindo (atravessa na subida)
         pJ->getX() + pJ->getLargura() >= x && pJ->getX() <= x + largura &&
         pJ->getY() + pJ->getAltura() >= y - 5 && pJ->getY() + pJ->getAltura() <= y + 12 )
        {
            pJ->reposicionar(this->getBounds());

            if (danoso)
                pJ->sofrerAtaque(1);
        }
    if (y <= 170)//linha mais alta: ar rarefeito
        pJ->setLento(30);//30 frames
}
}
