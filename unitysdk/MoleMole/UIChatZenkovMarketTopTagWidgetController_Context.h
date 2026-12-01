#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/PCBAONIBHOL.h"

class JKCKEGOEJFM;
namespace System { class String; }

#define MOLEMOLE_UICHATZENKOVMARKETTOPTAGWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C6A5320)

namespace MoleMole
{
	inline static constexpr unsigned int UIChatZenkovMarketTopTagWidgetController_Context_TypeDefinitionIndex = 88399;

	class UIChatZenkovMarketTopTagWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::JKCKEGOEJFM* MarketBrief; // 0x28
		::System::String* TitleTextMapKey; // 0x30
		::System::String* ButtonTextMapKey; // 0x38
		::PCBAONIBHOL TabType; // 0x40
		::System::UInt32 SourceUID; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATZENKOVMARKETTOPTAGWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
