#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoSteer.h"

class GGIPDGHNLCF;
namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_BATTLE_MONOSTEERGATHER_GETWEIGHT_OFFSET UNITYSDK_OFFSET(0x18C7F770)
#define MOLEMOLE_BATTLE_MONOSTEERGATHER_ONSTEERCREATE_OFFSET UNITYSDK_OFFSET(0x18C7F6A0)
#define MOLEMOLE_BATTLE_MONOSTEERGATHER__CTOR_OFFSET UNITYSDK_OFFSET(0x18C7F870)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int MonoSteerGather_TypeDefinitionIndex = 74695;

	class MonoSteerGather : public ::MoleMole::MonoSteer
	{
	public:
		::System::Single strength; // 0x20
		::System::Single radius; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_MONOSTEERGATHER__CTOR_OFFSET))(this);
		}

		::GGIPDGHNLCF* OnSteerCreate(::MoleMole::MonoSteer* KGJFBCFNJCO, ::MoleMole::Battle::Entity* GKLLGGAELNG)
		{
			return ((::GGIPDGHNLCF*(*)(::PVOID, ::MoleMole::MonoSteer*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_MONOSTEERGATHER_ONSTEERCREATE_OFFSET))(this, KGJFBCFNJCO, GKLLGGAELNG);
		}

		::System::Single GetWeight(::MoleMole::Battle::Entity* GKLLGGAELNG)
		{
			return ((::System::Single(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_MONOSTEERGATHER_GETWEIGHT_OFFSET))(this, GKLLGGAELNG);
		}
	};
}
