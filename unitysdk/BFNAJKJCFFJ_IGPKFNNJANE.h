#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoTowerHolderObject; }
namespace MoleMole::Battle { class Entity; }

#define BFNAJKJCFFJ_IGPKFNNJANE_LJEIOACCKGA_OFFSET UNITYSDK_OFFSET(0x16A6DFB0)
#define BFNAJKJCFFJ_IGPKFNNJANE__CTOR_OFFSET UNITYSDK_OFFSET(0x16A6DFA0)

inline static constexpr unsigned int BFNAJKJCFFJ_IGPKFNNJANE_TypeDefinitionIndex = 75214;

class BFNAJKJCFFJ_IGPKFNNJANE : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* KDGLIEKCDJB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_IGPKFNNJANE__CTOR_OFFSET))(this);
	}

	::System::Void LJEIOACCKGA(::MoleMole::MonoTowerHolderObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoTowerHolderObject*))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_IGPKFNNJANE_LJEIOACCKGA_OFFSET))(this, GMMOMGHMCJI);
	}
};
