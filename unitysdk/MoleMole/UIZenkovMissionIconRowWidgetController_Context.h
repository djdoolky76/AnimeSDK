#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class IEDDCMFNKEF;

#define MOLEMOLE_UIZENKOVMISSIONICONROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x193A0730)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMissionIconRowWidgetController_Context_TypeDefinitionIndex = 92138;

	class UIZenkovMissionIconRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::IEDDCMFNKEF* EventInfo; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMISSIONICONROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
