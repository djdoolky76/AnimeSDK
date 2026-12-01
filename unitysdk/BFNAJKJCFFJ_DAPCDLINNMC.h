#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoTowerHolderObject; }
namespace MoleMole::Battle { class Entity; }

#define BFNAJKJCFFJ_DAPCDLINNMC_MHLMPBMGLJF_OFFSET UNITYSDK_OFFSET(0x13ABB890)
#define BFNAJKJCFFJ_DAPCDLINNMC__CTOR_OFFSET UNITYSDK_OFFSET(0x13ABB880)

inline static constexpr unsigned int BFNAJKJCFFJ_DAPCDLINNMC_TypeDefinitionIndex = 75225;

class BFNAJKJCFFJ_DAPCDLINNMC : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* KDGLIEKCDJB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_DAPCDLINNMC__CTOR_OFFSET))(this);
	}

	::System::Void MHLMPBMGLJF(::MoleMole::MonoTowerHolderObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoTowerHolderObject*))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_DAPCDLINNMC_MHLMPBMGLJF_OFFSET))(this, GMMOMGHMCJI);
	}
};
