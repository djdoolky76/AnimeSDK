#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICFIELDPLANEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x8C8EC70)
#define MIHOYO_HYG_ENTITIES_EICFIELDPLANEAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C8EBC0)
#define MIHOYO_HYG_ENTITIES_EICFIELDPLANEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x8C8EBB0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICFieldPlaneAuthoring_TypeDefinitionIndex = 20846;

	class EICFieldPlaneAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Byte overlayIDOnBeginPlay; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICFIELDPLANEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICFIELDPLANEAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICFIELDPLANEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
