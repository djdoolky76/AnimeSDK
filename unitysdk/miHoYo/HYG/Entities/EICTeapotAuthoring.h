#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICTEAPOTAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xBFF1B90)
#define MIHOYO_HYG_ENTITIES_EICTEAPOTAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBFF1BA0)
#define MIHOYO_HYG_ENTITIES_EICTEAPOTAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xBFF1C50)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICTeapotAuthoring_TypeDefinitionIndex = 1301;

	class EICTeapotAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag defaultStateTag; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTEAPOTAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTEAPOTAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTEAPOTAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
