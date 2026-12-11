#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICTASKTREEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xABD4550)
#define MIHOYO_HYG_ENTITIES_EICTASKTREEAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xABD44A0)
#define MIHOYO_HYG_ENTITIES_EICTASKTREEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xABD4540)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICTaskTreeAuthoring_TypeDefinitionIndex = 4447;

	class EICTaskTreeAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTASKTREEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTASKTREEAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTASKTREEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
