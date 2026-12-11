#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GalaxyType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/HillockPartType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_HILLOCKLUCAOVERRIDEENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6F4600)
#define MIHOYO_HYG_ENTITIES_HILLOCKLUCAOVERRIDEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xA6F4740)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int HillockLucaOverrideEntry_TypeDefinitionIndex = 25789;

	class HillockLucaOverrideEntry : public ::System::Object
	{
	public:
		::System::UInt32 lucaId; // 0x10
		::Proto::GalaxyType galaxyType; // 0x14
		::miHoYo::HYG::Entities::HillockPartType partType; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* assetPath; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HILLOCKLUCAOVERRIDEENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HILLOCKLUCAOVERRIDEENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
