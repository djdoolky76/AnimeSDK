#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformanceTriggerManager_TriggerByRange.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG { class PositionInfo; }
namespace miHoYo::HYG::AI { class SelectSceneInfo; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYSPACERANGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD88DE0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYSPACERANGE__CTOR_OFFSET UNITYSDK_OFFSET(0xBD88F00)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYSPACERANGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD88F10)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager_TriggerBySpaceRange_TypeDefinitionIndex = 10711;

	class PerformanceTriggerManager_TriggerBySpaceRange : public ::miHoYo::HYG::Performance::PerformanceTriggerManager_TriggerByRange
	{
	public:
		::miHoYo::HYG::PositionInfo* positionInfo; // 0x20
		::miHoYo::HYG::AI::SelectSceneInfo* selectSceneInfo; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYSPACERANGE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYSPACERANGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYSPACERANGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
