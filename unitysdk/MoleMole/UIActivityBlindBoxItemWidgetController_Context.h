#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class EHKAKHCIPKA;
class PAHHPGBLGCE;

#define MOLEMOLE_UIACTIVITYBLINDBOXITEMWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x17D8CE10)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityBlindBoxItemWidgetController_Context_TypeDefinitionIndex = 43194;

	class UIActivityBlindBoxItemWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::PAHHPGBLGCE* Config; // 0x28
		::EHKAKHCIPKA* ActivityData; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBLINDBOXITEMWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
