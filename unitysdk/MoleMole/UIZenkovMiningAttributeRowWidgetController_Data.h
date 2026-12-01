#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class String; }

#define MOLEMOLE_UIZENKOVMININGATTRIBUTEROWWIDGETCONTROLLER_DATA_GET_USETEMPLATEDATA_OFFSET UNITYSDK_OFFSET(0x140A1430)
#define MOLEMOLE_UIZENKOVMININGATTRIBUTEROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x140A1440)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMiningAttributeRowWidgetController_Data_TypeDefinitionIndex = 65664;

	class UIZenkovMiningAttributeRowWidgetController_Data : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* ValueText; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGATTRIBUTEROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}

		::System::Boolean get_UseTemplateData()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGATTRIBUTEROWWIDGETCONTROLLER_DATA_GET_USETEMPLATEDATA_OFFSET))(this);
		}
	};
}
