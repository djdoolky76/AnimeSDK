#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class IEPGBCGGFIA;
namespace System { class Action; }
template <typename T1, typename T2> class KCIJJHEEDEC_2;

#define MOLEMOLE_UIFISHCONTESTRESULTPOPCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19CC6980)

namespace MoleMole
{
	inline static constexpr unsigned int UIFishContestResultPopContext_TypeDefinitionIndex = 65317;

	class UIFishContestResultPopContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action* OnClose; // 0x28
		::IEPGBCGGFIA* FishData; // 0x30
		::KCIJJHEEDEC_2<::System::UInt32, ::System::UInt32>* RewardItemMap; // 0x38
		::System::Boolean HideNew; // 0x40
		::System::Boolean ForceBg; // 0x41
		::System::Byte _padding0[0x2];
		::System::UInt32 RewardTypeMask; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFISHCONTESTRESULTPOPCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
