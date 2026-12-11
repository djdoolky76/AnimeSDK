#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICOBJDUCKWEEDAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC3C6DB0)
#define MIHOYO_HYG_ENTITIES_EICOBJDUCKWEEDAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3C6DC0)
#define MIHOYO_HYG_ENTITIES_EICOBJDUCKWEEDAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC3C6E90)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICObjDuckweedAuthoring_TypeDefinitionIndex = 12677;

	class EICObjDuckweedAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Single raycastDistance; // 0x10
		::System::Int32 snapQueryLayerMask; // 0x14
		::System::Single raycastStartHeight; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJDUCKWEEDAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJDUCKWEEDAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJDUCKWEEDAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
