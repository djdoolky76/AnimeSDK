#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_SIMPLELINEARMOVEMIXINCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E25F90)
#define MIHOYO_HYG_ENTITIES_SIMPLELINEARMOVEMIXINCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8E26090)
#define MIHOYO_HYG_ENTITIES_SIMPLELINEARMOVEMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E26080)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SimpleLinearMoveMixinConfig_TypeDefinitionIndex = 21443;

	class SimpleLinearMoveMixinConfig
	{
	public:
		::System::Single time; // 0x10
		::UnityEngine::Vector3 dir; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SIMPLELINEARMOVEMIXINCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SIMPLELINEARMOVEMIXINCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SIMPLELINEARMOVEMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
