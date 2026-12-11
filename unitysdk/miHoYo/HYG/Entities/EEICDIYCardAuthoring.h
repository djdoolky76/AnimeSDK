#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EEICDIYCARDAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xCF96820)
#define MIHOYO_HYG_ENTITIES_EEICDIYCARDAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCF96780)
#define MIHOYO_HYG_ENTITIES_EEICDIYCARDAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xCF96770)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EEICDIYCardAuthoring_TypeDefinitionIndex = 17014;

	class EEICDIYCardAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EEICDIYCARDAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EEICDIYCARDAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EEICDIYCARDAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
