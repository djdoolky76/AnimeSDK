#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICBUSHAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC4A94E0)
#define MIHOYO_HYG_ENTITIES_EICBUSHAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC4A9420)
#define MIHOYO_HYG_ENTITIES_EICBUSHAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC4A94D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICBushAuthoring_TypeDefinitionIndex = 13065;

	class EICBushAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::UInt32 testVal; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBUSHAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBUSHAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBUSHAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
