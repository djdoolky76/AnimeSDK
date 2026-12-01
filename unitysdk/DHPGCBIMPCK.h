#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIHollowChessPieceParticle; }
namespace MoleMole::Config { class HollowChessboardParticleConfig; }
namespace System { class String; }

#define DHPGCBIMPCK_SPAWN_OFFSET UNITYSDK_OFFSET(0x15BBB2D0)
#define DHPGCBIMPCK__CTOR_OFFSET UNITYSDK_OFFSET(0x15BBB3A0)

inline static constexpr unsigned int DHPGCBIMPCK_TypeDefinitionIndex = 89271;

class DHPGCBIMPCK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHPGCBIMPCK__CTOR_OFFSET))(this);
	}

	::MoleMole::UIHollowChessPieceParticle* Spawn(::System::String* OCHIPOLFGBG, ::MoleMole::Config::HollowChessboardParticleConfig* CLIFAEEPJHG)
	{
		return ((::MoleMole::UIHollowChessPieceParticle*(*)(::PVOID, ::System::String*, ::MoleMole::Config::HollowChessboardParticleConfig*))((::PBYTE)hIl2Cpp + DHPGCBIMPCK_SPAWN_OFFSET))(this, OCHIPOLFGBG, CLIFAEEPJHG);
	}
};
