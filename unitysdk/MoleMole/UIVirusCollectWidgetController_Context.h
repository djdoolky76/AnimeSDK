#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MICBPPCMGDM_KKPGHCAMKPK.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIVIRUSCOLLECTWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x171C7010)

namespace MoleMole
{
	inline static constexpr unsigned int UIVirusCollectWidgetController_Context_TypeDefinitionIndex = 96232;

	class UIVirusCollectWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::MICBPPCMGDM_KKPGHCAMKPK levelType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVIRUSCOLLECTWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
