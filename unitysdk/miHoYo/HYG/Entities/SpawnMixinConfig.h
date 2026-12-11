#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_SPAWNMIXINCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D44B30)
#define MIHOYO_HYG_ENTITIES_SPAWNMIXINCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9D44C10)
#define MIHOYO_HYG_ENTITIES_SPAWNMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D44B20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SpawnMixinConfig_TypeDefinitionIndex = 22872;

	class SpawnMixinConfig
	{
	public:
		::System::Int32 maxSearchRing; // 0x10
		::System::UInt32 spawnConfigId; // 0x14
		::System::Int32 spawnCount; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SPAWNMIXINCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SPAWNMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SPAWNMIXINCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
