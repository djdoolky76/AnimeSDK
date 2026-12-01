#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

class AEHJHECAEKN;
class DMCJKAJBMIC;

#define MOLEMOLE_BATTLE_BIDKINGSETTLEDISPLAY_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x15ED88F0)
#define MOLEMOLE_BATTLE_BIDKINGSETTLEDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x15ED8790)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int BidKingSettleDisplay_TypeDefinitionIndex = 78192;

	class BidKingSettleDisplay : public ::MoleMole::DisplayMessageBase
	{
	public:
		::DMCJKAJBMIC* Result; // 0x28
		::AEHJHECAEKN* winnerData; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_BIDKINGSETTLEDISPLAY__CTOR_OFFSET))(this);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_BIDKINGSETTLEDISPLAY_ONPROCESS_OFFSET))(this);
		}
	};
}
