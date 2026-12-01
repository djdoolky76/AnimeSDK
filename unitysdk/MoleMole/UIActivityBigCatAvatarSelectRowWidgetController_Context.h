#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class LLCDNGJDBDO;

#define MOLEMOLE_UIACTIVITYBIGCATAVATARSELECTROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1868E760)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityBigCatAvatarSelectRowWidgetController_Context_TypeDefinitionIndex = 50618;

	class UIActivityBigCatAvatarSelectRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::LLCDNGJDBDO* itemData; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBIGCATAVATARSELECTROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
