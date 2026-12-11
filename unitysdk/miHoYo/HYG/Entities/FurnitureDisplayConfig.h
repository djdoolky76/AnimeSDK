#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }

#define MIHOYO_HYG_ENTITIES_FURNITUREDISPLAYCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6BC080)
#define MIHOYO_HYG_ENTITIES_FURNITUREDISPLAYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC6BC1E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FurnitureDisplayConfig_TypeDefinitionIndex = 13802;

	class FurnitureDisplayConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar* configVar; // 0x10
		::System::String* rackPath; // 0x18
		::System::UInt32 rackId; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* boardPath; // 0x28
		::System::UInt32 boardId; // 0x30
		::System::Byte _padding1[0x4];
		::System::String* desc; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITUREDISPLAYCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITUREDISPLAYCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
