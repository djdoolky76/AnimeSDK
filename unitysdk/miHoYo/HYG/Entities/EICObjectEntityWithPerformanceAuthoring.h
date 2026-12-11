#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class TextMapContentSelectorItem; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Performance { class PerformanceTriggerManager_TriggerConfig; }

#define MIHOYO_HYG_ENTITIES_EICOBJECTENTITYWITHPERFORMANCEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xCC90280)
#define MIHOYO_HYG_ENTITIES_EICOBJECTENTITYWITHPERFORMANCEAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC90290)
#define MIHOYO_HYG_ENTITIES_EICOBJECTENTITYWITHPERFORMANCEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xCC901F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICObjectEntityWithPerformanceAuthoring_TypeDefinitionIndex = 15882;

	class EICObjectEntityWithPerformanceAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::TextMapContentSelectorItem*>* introductionSelector; // 0x10
		::miHoYo::HYG::Performance::PerformanceTriggerManager_TriggerConfig* triggerConfig; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* condition; // 0x20
		::System::UInt64 selectorId; // 0x28
		::System::UInt64 performanceId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJECTENTITYWITHPERFORMANCEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJECTENTITYWITHPERFORMANCEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJECTENTITYWITHPERFORMANCEAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
