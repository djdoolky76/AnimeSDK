#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_EVENTMATCHCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD895F0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_EVENTMATCHCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xBD89690)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager_EventMatchCondition_TypeDefinitionIndex = 10715;

	class PerformanceTriggerManager_EventMatchCondition : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_EVENTMATCHCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_EVENTMATCHCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
