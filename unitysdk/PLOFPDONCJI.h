#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::MiniGame::BangbooPartyGame { class MonoBangbooPartyAIPathPoint; }

#define PLOFPDONCJI_KBKKAFFBFNL_OFFSET UNITYSDK_OFFSET(0x1CF2DD00)
#define PLOFPDONCJI__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF2DD90)

inline static constexpr unsigned int PLOFPDONCJI_TypeDefinitionIndex = 82015;

class PLOFPDONCJI : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOFPDONCJI__CTOR_OFFSET))(this);
	}

	::Il2CppArray<::MoleMole::MiniGame::BangbooPartyGame::MonoBangbooPartyAIPathPoint*>* KBKKAFFBFNL()
	{
		return ((::Il2CppArray<::MoleMole::MiniGame::BangbooPartyGame::MonoBangbooPartyAIPathPoint*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOFPDONCJI_KBKKAFFBFNL_OFFSET))(this);
	}
};
