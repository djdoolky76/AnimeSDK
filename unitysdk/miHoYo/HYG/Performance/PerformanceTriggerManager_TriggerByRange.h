#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformanceTriggerManager_TriggerConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections { class IEnumerable; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYRANGE_GETTYPES_OFFSET UNITYSDK_OFFSET(0xBD889F0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYRANGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD88BA0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYRANGE__CTOR_OFFSET UNITYSDK_OFFSET(0xBD88D20)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYRANGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD88D30)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager_TriggerByRange_TypeDefinitionIndex = 10709;

	class PerformanceTriggerManager_TriggerByRange : public ::miHoYo::HYG::Performance::PerformanceTriggerManager_TriggerConfig
	{
	public:
		::System::Single radius; // 0x10
		::System::Int32 type; // 0x14
		::System::Boolean repeat; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYRANGE__CTOR_OFFSET))(this);
		}

		static ::System::Collections::IEnumerable* GetTypes()
		{
			return ((::System::Collections::IEnumerable*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYRANGE_GETTYPES_OFFSET))();
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYRANGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYRANGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
