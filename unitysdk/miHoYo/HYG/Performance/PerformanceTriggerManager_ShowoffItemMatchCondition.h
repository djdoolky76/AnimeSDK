#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformanceTriggerManager_EventMatchCondition.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformanceTriggerManager_ShowoffItemMatchCondition_MatchMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_SHOWOFFITEMMATCHCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD89950)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_SHOWOFFITEMMATCHCONDITION_MATCH_OFFSET UNITYSDK_OFFSET(0xBD896A0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_SHOWOFFITEMMATCHCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xBD89B20)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_SHOWOFFITEMMATCHCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD89BB0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager_ShowoffItemMatchCondition_TypeDefinitionIndex = 10717;

	class PerformanceTriggerManager_ShowoffItemMatchCondition : public ::miHoYo::HYG::Performance::PerformanceTriggerManager_EventMatchCondition
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* itemTags; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* itemIds; // 0x18
		::miHoYo::HYG::Performance::PerformanceTriggerManager_ShowoffItemMatchCondition_MatchMode matchMode; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_SHOWOFFITEMMATCHCONDITION__CTOR_OFFSET))(this);
		}

		::System::Boolean Match(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_SHOWOFFITEMMATCHCONDITION_MATCH_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_SHOWOFFITEMMATCHCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_SHOWOFFITEMMATCHCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
