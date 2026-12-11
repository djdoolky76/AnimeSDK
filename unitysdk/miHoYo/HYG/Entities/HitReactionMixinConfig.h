#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_HITREACTIONMIXINCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5EF4B0)
#define MIHOYO_HYG_ENTITIES_HITREACTIONMIXINCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB5EF5F0)
#define MIHOYO_HYG_ENTITIES_HITREACTIONMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5EF5E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int HitReactionMixinConfig_TypeDefinitionIndex = 8151;

	class HitReactionMixinConfig
	{
	public:
		::System::String* hitVfxPath; // 0x10
		::System::UInt32 hitShakeId; // 0x18
		::System::Boolean netSync; // 0x1C
		::System::Byte _padding0[0x3];
		::System::Single cooldown; // 0x20
		::miHoYo::HYG::GameplayTags::GameplayTag hitAtlTag; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HITREACTIONMIXINCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HITREACTIONMIXINCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HITREACTIONMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
