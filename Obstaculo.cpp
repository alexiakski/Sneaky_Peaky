#include "Obstaculo.hpp"
#include "Jogador.hpp"

using namespace Entidades::Personagens;

namespace Entidades::Obstaculos 
{
Obstaculo::Obstaculo(float x, float y, float largura, float altura, bool danoso) :
Entidade(x, y, largura, altura), danoso(danoso)
{

}
Obstaculo::~Obstaculo()
{

}

bool Obstaculo::getDanoso() const
{
    return danoso;
}
void Obstaculo::setDanoso(bool danoso)
{
    this->danoso = danoso;
}

void Obstaculo::salvarDataBuffer()
{
    Entidade::salvarDataBuffer();
    buffer << danoso << ' ';

}

}