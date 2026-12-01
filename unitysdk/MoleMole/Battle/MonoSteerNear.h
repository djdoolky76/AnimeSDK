#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoSteer.h"

class GGIPDGHNLCF;
namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_BATTLE_MONOSTEERNEAR_GETWEIGHT_OFFSET UNITYSDK_OFFSET(0x13636020)
#define MOLEMOLE_BATTLE_MONOSTEERNEAR_ONSTEERCREATE_OFFSET UNITYSDK_OFFSET(0x13635F20)
#define MOLEMOLE_BATTLE_MONOSTEERNEAR__CTOR_OFFSET UNITYSDK_OFFSET(0x13636130)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int MonoSteerNear_TypeDefinitionIndex = 89034;

	class MonoSteerNear : public ::MoleMole::MonoSteer
	{
	public:
		::System::Single maxDistance; // 0x20
		::System::Single strength; // 0x24
		::System::Single minDistance; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_MONOSTEERNEAR__CTOR_OFFSET))(this);
		}

		::GGIPDGHNLCF* OnSteerCreate(::MoleMole::MonoSteer* KGJFBCFNJCO, ::MoleMole::Battle::Entity* GKLLGGAELNG)
		{
			return ((::GGIPDGHNLCF*(*)(::PVOID, ::MoleMole::MonoSteer*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_MONOSTEERNEAR_ONSTEERCREATE_OFFSET))(this, KGJFBCFNJCO, GKLLGGAELNG);
		}

		::System::Single GetWeight(::MoleMole::Battle::Entity* GKLLGGAELNG)
		{
			return ((::System::Single(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_MONOSTEERNEAR_GETWEIGHT_OFFSET))(this, GKLLGGAELNG);
		}
	};
}
