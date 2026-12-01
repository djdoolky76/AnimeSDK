#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class HCEDLFBGCFN;

#define MOLEMOLE_UIACTIVITYCHAINV2WIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D30AA60)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityChainV2WidgetController_Context_TypeDefinitionIndex = 67441;

	class UIActivityChainV2WidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::HCEDLFBGCFN* storeData; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYCHAINV2WIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
