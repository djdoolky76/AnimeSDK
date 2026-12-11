#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/RangeTriggerData.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Performance { class PerformanceShowInfo; }
namespace miHoYo::HYG::Performance { class PerformanceTriggerManager; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_PERFORMANCETRIGGER_CANTRIGGER_OFFSET UNITYSDK_OFFSET(0xBD89C90)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_PERFORMANCETRIGGER_DESTROY_OFFSET UNITYSDK_OFFSET(0xBD89F10)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_PERFORMANCETRIGGER_ONTRIGGER_OFFSET UNITYSDK_OFFSET(0xBD89E40)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_PERFORMANCETRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xBD84730)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager_PerformanceTrigger_TypeDefinitionIndex = 10728;

	class PerformanceTriggerManager_PerformanceTrigger : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::PerformanceTriggerManager* manager; // 0x10
		::miHoYo::HYG::Performance::PerformanceShowInfo* performInfo; // 0x18
		::miHoYo::HYG::RangeTriggerData triggerInfo; // 0x20
		::System::UInt64 npcGuid; // 0x68
		::System::Boolean markForDelete; // 0x70
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::Entities::Entity trigger; // 0x78

		::System::Void _ctor(::miHoYo::HYG::Performance::PerformanceTriggerManager* E2A7541B53137C75, ::System::Boolean F4225494A93CE8B2, ::System::UInt64 BCFA5FF307C9B842, ::miHoYo::HYG::Performance::PerformanceShowInfo* AB5CCF9E71098B6D, ::System::Single A6192ED9E9F362A3, ::UnityEngine::Vector3 AF78CCBDE604A425, ::System::Int32 F140C11C277B0A10, ::System::Boolean F4A01B25E913E685)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceTriggerManager*, ::System::Boolean, ::System::UInt64, ::miHoYo::HYG::Performance::PerformanceShowInfo*, ::System::Single, ::UnityEngine::Vector3, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_PERFORMANCETRIGGER__CTOR_OFFSET))(this, E2A7541B53137C75, F4225494A93CE8B2, BCFA5FF307C9B842, AB5CCF9E71098B6D, A6192ED9E9F362A3, AF78CCBDE604A425, F140C11C277B0A10, F4A01B25E913E685);
		}

		::System::Boolean CanTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_PERFORMANCETRIGGER_CANTRIGGER_OFFSET))(this);
		}

		::System::Void OnTrigger()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_PERFORMANCETRIGGER_ONTRIGGER_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_PERFORMANCETRIGGER_DESTROY_OFFSET))(this);
		}
	};
}
