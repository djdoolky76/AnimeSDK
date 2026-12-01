#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/Share/EItemType.h"

class HCEDLFBGCFN;

#define MOLEMOLE_UIWORKSHOPBLACKSMITHWIDGETCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1409C220)

namespace MoleMole
{
	inline static constexpr unsigned int UIWorkshopBlacksmithWidgetContext_TypeDefinitionIndex = 39650;

	class UIWorkshopBlacksmithWidgetContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::HCEDLFBGCFN* storeData; // 0x28
		::Share::EItemType ShowItemType; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKSHOPBLACKSMITHWIDGETCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
