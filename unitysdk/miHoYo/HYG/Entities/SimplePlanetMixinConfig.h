#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_SIMPLEPLANETMIXINCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x88764C0)
#define MIHOYO_HYG_ENTITIES_SIMPLEPLANETMIXINCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x88764B0)
#define MIHOYO_HYG_ENTITIES_SIMPLEPLANETMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x88764A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SimplePlanetMixinConfig_TypeDefinitionIndex = 19457;

	class SimplePlanetMixinConfig
	{
	public:
		::System::Boolean enableFarRender; // 0x10
		::System::Boolean enableSphereLand; // 0x11

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SIMPLEPLANETMIXINCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SIMPLEPLANETMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SIMPLEPLANETMIXINCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
