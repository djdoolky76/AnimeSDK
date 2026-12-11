#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_SELFROTATEMIXINCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB75F0F0)
#define MIHOYO_HYG_ENTITIES_SELFROTATEMIXINCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB75F0C0)
#define MIHOYO_HYG_ENTITIES_SELFROTATEMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB75F0E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SelfRotateMixinConfig_TypeDefinitionIndex = 8667;

	class SelfRotateMixinConfig
	{
	public:
		::System::Boolean useLocalAxis; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 axis; // 0x14
		::System::Single angularSpeed; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELFROTATEMIXINCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELFROTATEMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELFROTATEMIXINCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
