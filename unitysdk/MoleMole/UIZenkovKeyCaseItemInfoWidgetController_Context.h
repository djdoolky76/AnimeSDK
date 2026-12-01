#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

template <typename T> class IPPLCLPPPNI_1;

#define MOLEMOLE_UIZENKOVKEYCASEITEMINFOWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x17390300)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovKeyCaseItemInfoWidgetController_Context_TypeDefinitionIndex = 64943;

	class UIZenkovKeyCaseItemInfoWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::IPPLCLPPPNI_1<::System::Int32>* ItemId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVKEYCASEITEMINFOWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
