#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_SUSPENDEDPERFORMHANDLE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xBD89C50)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_SUSPENDEDPERFORMHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0xBD86180)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager_SuspendedPerformHandle_TypeDefinitionIndex = 10719;

	struct alignas(4) PerformanceTriggerManager_SuspendedPerformHandle
	{
		::System::UInt32 NpcConfigId; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 RegId; // 0x18

		::System::Void _ctor(::System::UInt32 B788E12567C9D8B4, ::System::UInt64 FA80E393A052FF92)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_SUSPENDEDPERFORMHANDLE__CTOR_OFFSET))(this, B788E12567C9D8B4, FA80E393A052FF92);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_SUSPENDEDPERFORMHANDLE_GET_ISVALID_OFFSET))(this);
		}
	};
}
