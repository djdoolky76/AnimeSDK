#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoSteer.h"

class GGIPDGHNLCF;
namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_BATTLE_MONOSTEERRVO_GETWEIGHT_OFFSET UNITYSDK_OFFSET(0x142AA3A0)
#define MOLEMOLE_BATTLE_MONOSTEERRVO_ONSTEERCREATE_OFFSET UNITYSDK_OFFSET(0x142AA2E0)
#define MOLEMOLE_BATTLE_MONOSTEERRVO__CTOR_OFFSET UNITYSDK_OFFSET(0x142AA4B0)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int MonoSteerRVO_TypeDefinitionIndex = 40837;

	class MonoSteerRVO : public ::MoleMole::MonoSteer
	{
	public:
		::System::Single strength; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_MONOSTEERRVO__CTOR_OFFSET))(this);
		}

		::GGIPDGHNLCF* OnSteerCreate(::MoleMole::MonoSteer* KGJFBCFNJCO, ::MoleMole::Battle::Entity* GKLLGGAELNG)
		{
			return ((::GGIPDGHNLCF*(*)(::PVOID, ::MoleMole::MonoSteer*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_MONOSTEERRVO_ONSTEERCREATE_OFFSET))(this, KGJFBCFNJCO, GKLLGGAELNG);
		}

		::System::Single GetWeight(::MoleMole::Battle::Entity* GKLLGGAELNG)
		{
			return ((::System::Single(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_MONOSTEERRVO_GETWEIGHT_OFFSET))(this, GKLLGGAELNG);
		}
	};
}
