#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GalaxyType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/HillockPartType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_HILLOCKDEFAULTPARTENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB8EBA40)
#define MIHOYO_HYG_ENTITIES_HILLOCKDEFAULTPARTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xB8EBB70)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int HillockDefaultPartEntry_TypeDefinitionIndex = 9368;

	class HillockDefaultPartEntry : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::HillockPartType partType; // 0x10
		::Proto::GalaxyType galaxyType; // 0x14
		::System::String* assetPath; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HILLOCKDEFAULTPARTENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HILLOCKDEFAULTPARTENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
