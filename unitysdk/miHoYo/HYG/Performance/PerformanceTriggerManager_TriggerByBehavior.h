#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformanceTriggerManager_TriggerConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYBEHAVIOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD885D0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xBD88720)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYBEHAVIOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD88730)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager_TriggerByBehavior_TypeDefinitionIndex = 10707;

	class PerformanceTriggerManager_TriggerByBehavior : public ::miHoYo::HYG::Performance::PerformanceTriggerManager_TriggerConfig
	{
	public:
		::System::UInt32 behaviourId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYBEHAVIOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYBEHAVIOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
