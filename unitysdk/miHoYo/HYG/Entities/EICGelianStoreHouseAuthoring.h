#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/CommonBindingPointTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_ENTITIES_EICGELIANSTOREHOUSEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xA80DF50)
#define MIHOYO_HYG_ENTITIES_EICGELIANSTOREHOUSEAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA80DE70)
#define MIHOYO_HYG_ENTITIES_EICGELIANSTOREHOUSEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xA80DE10)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICGelianStoreHouseAuthoring_TypeDefinitionIndex = 3080;

	class EICGelianStoreHouseAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::CommonBindingPointTag, ::System::String*>* socketNameDic; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGELIANSTOREHOUSEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGELIANSTOREHOUSEAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGELIANSTOREHOUSEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
