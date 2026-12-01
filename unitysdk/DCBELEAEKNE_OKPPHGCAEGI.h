#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DCBELEAEKNE;
namespace MoleMole::Battle { class Entity; }

#define DCBELEAEKNE_OKPPHGCAEGI_OMFPFFMDOAC_OFFSET UNITYSDK_OFFSET(0x1764A410)
#define DCBELEAEKNE_OKPPHGCAEGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1764A400)

inline static constexpr unsigned int DCBELEAEKNE_OKPPHGCAEGI_TypeDefinitionIndex = 49943;

class DCBELEAEKNE_OKPPHGCAEGI : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* ELMAOPIPKEG; // 0x10
	::DCBELEAEKNE* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCBELEAEKNE_OKPPHGCAEGI__CTOR_OFFSET))(this);
	}

	::System::Void OMFPFFMDOAC(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DCBELEAEKNE_OKPPHGCAEGI_OMFPFFMDOAC_OFFSET))(this, GKLLGGAELNG);
	}
};
