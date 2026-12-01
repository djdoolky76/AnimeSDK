#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class EHKAKHCIPKA;
class FEJKBKIDLEA;

#define MOLEMOLE_UIACTIVITYCOMPPROGUIDETYPEORDERWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B9FC070)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityCompProGuideTypeOrderWidgetController_Context_TypeDefinitionIndex = 64957;

	class UIActivityCompProGuideTypeOrderWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::EHKAKHCIPKA* activity; // 0x28
		::FEJKBKIDLEA* questRuleTemplate; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYCOMPPROGUIDETYPEORDERWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
