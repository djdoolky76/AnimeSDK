#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICGIFTTABLEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xAC54C90)
#define MIHOYO_HYG_ENTITIES_EICGIFTTABLEAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC54CA0)
#define MIHOYO_HYG_ENTITIES_EICGIFTTABLEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xAC54C80)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICGiftTableAuthoring_TypeDefinitionIndex = 4655;

	class EICGiftTableAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::String* appearVfxPath; // 0x10
		::System::Int32 count2; // 0x18
		::System::Int32 count1; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGIFTTABLEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGIFTTABLEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGIFTTABLEAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
