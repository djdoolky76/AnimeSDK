#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

#define MOLEMOLE_BATTLE_BIDKINGGAMEROUNDSTATECHANGE_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x144F63A0)
#define MOLEMOLE_BATTLE_BIDKINGGAMEROUNDSTATECHANGE__CTOR_OFFSET UNITYSDK_OFFSET(0x144F6370)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int BidKingGameRoundStateChange_TypeDefinitionIndex = 50287;

	class BidKingGameRoundStateChange : public ::MoleMole::DisplayMessageBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_BIDKINGGAMEROUNDSTATECHANGE__CTOR_OFFSET))(this);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_BIDKINGGAMEROUNDSTATECHANGE_ONPROCESS_OFFSET))(this);
		}
	};
}
