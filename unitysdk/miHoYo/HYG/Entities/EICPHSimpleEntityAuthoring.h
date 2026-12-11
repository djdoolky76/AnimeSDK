#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICPHSIMPLEENTITYAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC8FA8E0)
#define MIHOYO_HYG_ENTITIES_EICPHSIMPLEENTITYAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC8FA840)
#define MIHOYO_HYG_ENTITIES_EICPHSIMPLEENTITYAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC8FA8F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICPHSimpleEntityAuthoring_TypeDefinitionIndex = 14824;

	class EICPHSimpleEntityAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPHSIMPLEENTITYAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPHSIMPLEENTITYAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPHSIMPLEENTITYAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
