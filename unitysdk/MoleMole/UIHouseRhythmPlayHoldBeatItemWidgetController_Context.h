#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LEIBCEJOHGI.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class BKBCOEIPFKE;

#define MOLEMOLE_UIHOUSERHYTHMPLAYHOLDBEATITEMWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19E71410)

namespace MoleMole
{
	inline static constexpr unsigned int UIHouseRhythmPlayHoldBeatItemWidgetController_Context_TypeDefinitionIndex = 85171;

	class UIHouseRhythmPlayHoldBeatItemWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::BKBCOEIPFKE* BeatHold; // 0x28
		::LEIBCEJOHGI HoldTrigger; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOUSERHYTHMPLAYHOLDBEATITEMWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
