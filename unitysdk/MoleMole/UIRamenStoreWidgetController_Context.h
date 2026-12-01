#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class HCEDLFBGCFN;

#define MOLEMOLE_UIRAMENSTOREWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1A87C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRamenStoreWidgetController_Context_TypeDefinitionIndex = 47259;

	class UIRamenStoreWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::HCEDLFBGCFN* storeData; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRAMENSTOREWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
