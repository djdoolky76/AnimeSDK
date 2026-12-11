#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformanceTriggerManager_TriggerConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI { class SelectSceneInfo; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYENTERSCENE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD88F20)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYENTERSCENE__CTOR_OFFSET UNITYSDK_OFFSET(0xBD890C0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYENTERSCENE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD890D0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager_TriggerByEnterScene_TypeDefinitionIndex = 10712;

	class PerformanceTriggerManager_TriggerByEnterScene : public ::miHoYo::HYG::Performance::PerformanceTriggerManager_TriggerConfig
	{
	public:
		::miHoYo::HYG::AI::SelectSceneInfo* selectSceneInfo; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYENTERSCENE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYENTERSCENE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYENTERSCENE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
