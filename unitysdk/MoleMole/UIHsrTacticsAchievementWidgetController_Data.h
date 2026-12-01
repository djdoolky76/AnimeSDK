#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UIHSRTACTICSACHIEVEMENTWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C657620)

namespace MoleMole
{
	inline static constexpr unsigned int UIHsrTacticsAchievementWidgetController_Data_TypeDefinitionIndex = 68155;

	class UIHsrTacticsAchievementWidgetController_Data : public ::System::Object
	{
	public:
		::System::Int64 Value; // 0x10
		::System::Int32 Id; // 0x18

		::System::Void _ctor(::System::Int32 id, ::System::Int64 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int64))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSACHIEVEMENTWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this, id, value);
		}
	};
}
