#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::MiniGame::BangbooPartyGame { class MonoBangbooPartyAIPathPoint; }

#define HHEKPBEDFHB_KBKKAFFBFNL_OFFSET UNITYSDK_OFFSET(0x1696CA90)
#define HHEKPBEDFHB__CTOR_OFFSET UNITYSDK_OFFSET(0x1696CA80)

inline static constexpr unsigned int HHEKPBEDFHB_TypeDefinitionIndex = 70099;

class HHEKPBEDFHB : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* OLMKFIMMCAG; // 0x10

	::System::Void _ctor(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HHEKPBEDFHB__CTOR_OFFSET))(this, GKLLGGAELNG);
	}

	::Il2CppArray<::MoleMole::MiniGame::BangbooPartyGame::MonoBangbooPartyAIPathPoint*>* KBKKAFFBFNL()
	{
		return ((::Il2CppArray<::MoleMole::MiniGame::BangbooPartyGame::MonoBangbooPartyAIPathPoint*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHEKPBEDFHB_KBKKAFFBFNL_OFFSET))(this);
	}
};
