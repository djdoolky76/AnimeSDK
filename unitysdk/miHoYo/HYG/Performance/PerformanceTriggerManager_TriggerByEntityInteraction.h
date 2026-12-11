#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformanceTriggerManager_TriggerConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYENTITYINTERACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD89170)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYENTITYINTERACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xBD892E0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYENTITYINTERACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD892F0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager_TriggerByEntityInteraction_TypeDefinitionIndex = 10713;

	class PerformanceTriggerManager_TriggerByEntityInteraction : public ::miHoYo::HYG::Performance::PerformanceTriggerManager_TriggerConfig
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag interactTag; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 targetEditorGuid; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYENTITYINTERACTION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYENTITYINTERACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYENTITYINTERACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
