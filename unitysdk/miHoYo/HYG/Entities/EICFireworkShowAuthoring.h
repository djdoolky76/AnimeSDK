#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICFIREWORKSHOWAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xABD5780)
#define MIHOYO_HYG_ENTITIES_EICFIREWORKSHOWAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xABD5640)
#define MIHOYO_HYG_ENTITIES_EICFIREWORKSHOWAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xABD5770)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICFireworkShowAuthoring_TypeDefinitionIndex = 4453;

	class EICFireworkShowAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::String* LightPrefabPath; // 0x10
		::System::Single LoopIntervalSeconds; // 0x18
		::System::UInt32 SequenceId; // 0x1C
		::System::Boolean EnableLight; // 0x20
		::System::Boolean RequestDestroyOnShowEnd; // 0x21
		::System::Byte _padding0[0x2];
		::System::Int32 LoopCount; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICFIREWORKSHOWAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICFIREWORKSHOWAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICFIREWORKSHOWAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
