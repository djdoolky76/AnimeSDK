#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class TextMapContentSelectorItem; }

#define MIHOYO_HYG_ENTITIES_EICTRANSPORTPOINTAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xACE8440)
#define MIHOYO_HYG_ENTITIES_EICTRANSPORTPOINTAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xACE8330)
#define MIHOYO_HYG_ENTITIES_EICTRANSPORTPOINTAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xACE8320)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICTransportPointAuthoring_TypeDefinitionIndex = 4917;

	class EICTransportPointAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::TextMapContentSelectorItem*>* introductionSelector; // 0x10
		::System::Boolean hasPerformance; // 0x18
		::System::Byte _padding0[0x3];
		::System::UInt32 performanceId; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTRANSPORTPOINTAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTRANSPORTPOINTAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTRANSPORTPOINTAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
