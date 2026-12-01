#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

#define MOLEMOLE_BATTLE_BIDKINGFLASH_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x12795FA0)
#define MOLEMOLE_BATTLE_BIDKINGFLASH__CTOR_OFFSET UNITYSDK_OFFSET(0x12795F70)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int BidKingFlash_TypeDefinitionIndex = 52763;

	class BidKingFlash : public ::MoleMole::DisplayMessageBase
	{
	public:
		::System::Void _ctor(::System::UInt32 playerid)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_BIDKINGFLASH__CTOR_OFFSET))(this, playerid);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_BIDKINGFLASH_ONPROCESS_OFFSET))(this);
		}
	};
}
