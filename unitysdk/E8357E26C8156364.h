#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/EntityAudioConfig_EntitySfxType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E8357E26C8156364_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC928080)
#define E8357E26C8156364__CTOR_OFFSET UNITYSDK_OFFSET(0xC928070)

inline static constexpr unsigned int E8357E26C8156364_TypeDefinitionIndex = 14897;

struct alignas(4) E8357E26C8156364
{
	::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxType F6A1AFEFF4562750; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxType ECE9087C6FE70EFA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxType))((::PBYTE)hIl2Cpp + E8357E26C8156364__CTOR_OFFSET))(this, ECE9087C6FE70EFA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E8357E26C8156364_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
