#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UIHSRTACTICSREWARDROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x170C4960)

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsRewardRowWidgetController_Data_TypeDefinitionIndex = 61534;

	class UIHSRTacticsRewardRowWidgetController_Data : public ::System::Object
	{
	public:
		::System::Int32 PermanentRewardId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSREWARDROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
