#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICTOYCHESSAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xB476560)
#define MIHOYO_HYG_ENTITIES_EICTOYCHESSAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB476590)
#define MIHOYO_HYG_ENTITIES_EICTOYCHESSAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xB476570)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICToyChessAuthoring_TypeDefinitionIndex = 7488;

	class EICToyChessAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Int32 maxSteps; // 0x10
		::System::Single stepLength; // 0x14
		::System::Single moveSpeed; // 0x18
		::System::Int32 minSteps; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTOYCHESSAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTOYCHESSAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTOYCHESSAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
