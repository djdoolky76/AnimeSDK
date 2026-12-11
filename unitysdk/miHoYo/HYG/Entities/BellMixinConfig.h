#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/KinematicMoveAuthoring.h"
#include "unitysdk/miHoYo/HYG/Entities/ToolCfg.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_BELLMIXINCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3F5B30)
#define MIHOYO_HYG_ENTITIES_BELLMIXINCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC3F5AD0)
#define MIHOYO_HYG_ENTITIES_BELLMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3F5AC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BellMixinConfig_TypeDefinitionIndex = 12760;

	class BellMixinConfig
	{
	public:
		::miHoYo::HYG::Entities::ToolCfg toolCfg; // 0x10
		::System::String* beHitVfxPath; // 0x38
		::miHoYo::HYG::Entities::KinematicMoveAuthoring movementSettings; // 0x40
		::System::Single beHitVfxDuration; // 0xA0
		::System::Single hitTriggerRadius; // 0xA4
		::System::Single groundPositionOffset; // 0xA8
		::System::Single groundProbeRange; // 0xAC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BELLMIXINCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BELLMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BELLMIXINCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
