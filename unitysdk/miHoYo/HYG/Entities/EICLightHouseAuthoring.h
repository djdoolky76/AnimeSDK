#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class TextMapContentSelectorItem; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xB10E5F0)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSEAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB10E690)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xB10E600)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICLightHouseAuthoring_TypeDefinitionIndex = 6386;

	class EICLightHouseAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::TextMapContentSelectorItem*>* introductionSelector; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* condition; // 0x18
		::System::UInt64 performanceId; // 0x20
		::System::UInt64 selectorId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSEAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
