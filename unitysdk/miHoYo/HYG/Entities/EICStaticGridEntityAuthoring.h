#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICSTATICGRIDENTITYAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xBB58920)
#define MIHOYO_HYG_ENTITIES_EICSTATICGRIDENTITYAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB58930)
#define MIHOYO_HYG_ENTITIES_EICSTATICGRIDENTITYAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xBB589D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICStaticGridEntityAuthoring_TypeDefinitionIndex = 10038;

	class EICStaticGridEntityAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTATICGRIDENTITYAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTATICGRIDENTITYAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTATICGRIDENTITYAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
