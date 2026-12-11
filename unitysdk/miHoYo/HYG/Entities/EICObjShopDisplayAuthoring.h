#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/Entities/ExpandColliderConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class TextMapContentSelectorItem; }

#define MIHOYO_HYG_ENTITIES_EICOBJSHOPDISPLAYAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x8D57490)
#define MIHOYO_HYG_ENTITIES_EICOBJSHOPDISPLAYAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D57370)
#define MIHOYO_HYG_ENTITIES_EICOBJSHOPDISPLAYAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x8D572A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICObjShopDisplayAuthoring_TypeDefinitionIndex = 21142;

	class EICObjShopDisplayAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::TextMapContentSelectorItem*>* introductionSelector; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ExpandColliderConfig>* expandColliderConfigs; // 0x18
		::System::UInt64 performanceId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJSHOPDISPLAYAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJSHOPDISPLAYAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJSHOPDISPLAYAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
