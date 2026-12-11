#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_MAINOBJECTMIXINCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB555BA0)
#define MIHOYO_HYG_ENTITIES_MAINOBJECTMIXINCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB555C70)
#define MIHOYO_HYG_ENTITIES_MAINOBJECTMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB555C60)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MainObjectMixinConfig_TypeDefinitionIndex = 7899;

	class MainObjectMixinConfig
	{
	public:
		::System::UInt32 configId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MAINOBJECTMIXINCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MAINOBJECTMIXINCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MAINOBJECTMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
